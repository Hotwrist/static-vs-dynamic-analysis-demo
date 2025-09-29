from http.server import BaseHTTPRequestHandler, HTTPServer

class Handler(BaseHTTPRequestHandler):
    def do_GET(self):
        print("Received GET:", self.path)
        self.send_response(200)
        self.end_headers()
        self.wfile.write(b"pong")

    def log_message(self, format, *args):
        return

HTTPServer(('127.0.0.1',8000), Handler).serve_forever()

