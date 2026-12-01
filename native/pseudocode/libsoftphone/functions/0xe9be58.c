// rea decompile_all
// name: FUN_00e9be58
// address: 0xe9be58
// body: available
// range: 0xe9be58-0xe9c40f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e9be58(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 auStack_60 [16];
  char *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  *(undefined2 *)(param_1 + 2) = 0;
  puVar1 = (undefined8 *)FUN_010b8ac8(param_2);
  param_1[3] = *puVar1;
  lVar2 = puVar1[1];
  param_1[4] = lVar2;
  if (lVar2 != 0) {
    FUN_013a0a00(1,lVar2 + 8);
  }
  param_1[5] = 0;
                    /* try { // try from 00e9beac to 00e9beaf has its CatchHandler @ 00e9c500 */
  puVar1 = (undefined8 *)FUN_010b8ac8(*param_1);
  param_1[6] = *puVar1;
  lVar2 = puVar1[1];
  param_1[7] = lVar2;
  if (lVar2 != 0) {
    FUN_013a0a00(1,lVar2 + 8);
  }
  memset(param_1 + 8,0,0x2c8);
  param_1[9] = &PTR_FUN_013e9b28;
                    /* try { // try from 00e9bef4 to 00e9befb has its CatchHandler @ 00e9c4f8 */
  FUN_01226c28(param_1 + 0x4a,param_1 + 9);
  param_1[0x5f] = 0;
  *(undefined1 *)(param_1 + 0x60) = 0;
  param_1[0x5c] = 0;
  param_1[0x5b] = 0;
  param_1[0x5e] = 0;
  param_1[0x5d] = 0;
  param_1[0x5a] = 0;
  param_1[0x59] = 0;
  param_1[0x58] = 0;
  param_1[0x57] = 0;
  param_1[0x56] = 0;
  param_1[0x55] = 0;
  local_50 = "http://etherx.jabber.org/streams";
  local_48 = 0x20;
  param_1[0x5e] = (long)param_1 + 0x2fc;
  local_38 = 6;
  local_40 = "stream";
                    /* try { // try from 00e9bf64 to 00e9bf6f has its CatchHandler @ 00e9c4f0 */
  FUN_0121c414(auStack_60,&local_40);
  param_1 = param_1 + 0x5a;
                    /* try { // try from 00e9bf74 to 00e9bf83 has its CatchHandler @ 00e9c4c4 */
  FUN_00a77e4c(param_1,&local_50,auStack_60);
  FUN_0121c4d4(auStack_60);
  local_50 = "jabber:client";
  local_40 = "jabber-client";
  local_48 = 0xd;
  local_38 = 0xd;
                    /* try { // try from 00e9bfb0 to 00e9bfbb has its CatchHandler @ 00e9c4bc */
  FUN_0121c414(auStack_60,&local_40);
                    /* try { // try from 00e9bfbc to 00e9bfcb has its CatchHandler @ 00e9c4b8 */
  FUN_00a77e4c(param_1,&local_50,auStack_60);
  FUN_0121c4d4(auStack_60);
  local_50 = "jabber:iq:roster";
  local_48 = 0x10;
  local_40 = "roster";
  local_38 = 6;
                    /* try { // try from 00e9bffc to 00e9c007 has its CatchHandler @ 00e9c4b0 */
  FUN_0121c414(auStack_60,&local_40);
                    /* try { // try from 00e9c008 to 00e9c017 has its CatchHandler @ 00e9c4ac */
  FUN_00a77e4c(param_1,&local_50,auStack_60);
  FUN_0121c4d4(auStack_60);
  local_50 = "urn:ietf:params:xml:ns:xmpp-tls";
  local_48 = 0x1f;
  local_40 = "xmpp-tls";
  local_38 = 8;
                    /* try { // try from 00e9c048 to 00e9c053 has its CatchHandler @ 00e9c4a4 */
  FUN_0121c414(auStack_60,&local_40);
                    /* try { // try from 00e9c054 to 00e9c063 has its CatchHandler @ 00e9c4a0 */
  FUN_00a77e4c(param_1,&local_50,auStack_60);
  FUN_0121c4d4(auStack_60);
  local_50 = "urn:ietf:params:xml:ns:xmpp-sasl";
  local_48 = 0x20;
  local_40 = "xmpp-sasl";
  local_38 = 9;
                    /* try { // try from 00e9c094 to 00e9c09f has its CatchHandler @ 00e9c498 */
  FUN_0121c414(auStack_60,&local_40);
                    /* try { // try from 00e9c0a0 to 00e9c0af has its CatchHandler @ 00e9c494 */
  FUN_00a77e4c(param_1,&local_50,auStack_60);
  FUN_0121c4d4(auStack_60);
  local_50 = "urn:ietf:params:xml:ns:xmpp-bind";
  local_48 = 0x20;
  local_40 = "xmpp-bind";
  local_38 = 9;
                    /* try { // try from 00e9c0e0 to 00e9c0eb has its CatchHandler @ 00e9c48c */
  FUN_0121c414(auStack_60,&local_40);
                    /* try { // try from 00e9c0ec to 00e9c0fb has its CatchHandler @ 00e9c488 */
  FUN_00a77e4c(param_1,&local_50,auStack_60);
  FUN_0121c4d4(auStack_60);
  local_50 = "urn:ietf:params:xml:ns:xmpp-session";
  local_48 = 0x23;
  local_40 = "xmpp-session";
  local_38 = 0xc;
                    /* try { // try from 00e9c12c to 00e9c137 has its CatchHandler @ 00e9c480 */
  FUN_0121c414(auStack_60,&local_40);
                    /* try { // try from 00e9c138 to 00e9c147 has its CatchHandler @ 00e9c47c */
  FUN_00a77e4c(param_1,&local_50,auStack_60);
  FUN_0121c4d4(auStack_60);
  local_50 = "http://jabber.org/protocol/caps";
  local_48 = 0x1f;
  local_40 = "jabber-caps";
  local_38 = 0xb;
                    /* try { // try from 00e9c178 to 00e9c183 has its CatchHandler @ 00e9c474 */
  FUN_0121c414(auStack_60,&local_40);
                    /* try { // try from 00e9c184 to 00e9c193 has its CatchHandler @ 00e9c470 */
  FUN_00a77e4c(param_1,&local_50,auStack_60);
  FUN_0121c4d4(auStack_60);
  local_50 = "http://jabber.org/protocol/disco#info";
  local_48 = 0x25;
  local_40 = "disco";
  local_38 = 5;
                    /* try { // try from 00e9c1c4 to 00e9c1cf has its CatchHandler @ 00e9c468 */
  FUN_0121c414(auStack_60,&local_40);
                    /* try { // try from 00e9c1d0 to 00e9c1df has its CatchHandler @ 00e9c464 */
  FUN_00a77e4c(param_1,&local_50,auStack_60);
  FUN_0121c4d4(auStack_60);
  local_50 = "urn:xmpp:receipts";
  local_48 = 0x11;
  local_40 = "receipts";
  local_38 = 8;
                    /* try { // try from 00e9c210 to 00e9c21b has its CatchHandler @ 00e9c45c */
  FUN_0121c414(auStack_60,&local_40);
                    /* try { // try from 00e9c21c to 00e9c22b has its CatchHandler @ 00e9c458 */
  FUN_00a77e4c(param_1,&local_50,auStack_60);
  FUN_0121c4d4(auStack_60);
  local_50 = "urn:xmpp:jingle:1";
  local_48 = 0x11;
  local_40 = "jin";
  local_38 = 3;
                    /* try { // try from 00e9c25c to 00e9c267 has its CatchHandler @ 00e9c450 */
  FUN_0121c414(auStack_60,&local_40);
                    /* try { // try from 00e9c268 to 00e9c277 has its CatchHandler @ 00e9c44c */
  FUN_00a77e4c(param_1,&local_50,auStack_60);
  FUN_0121c4d4(auStack_60);
  local_50 = "urn:xmpp:jingle:apps:rtp:1";
  local_48 = 0x1a;
  local_40 = "rtp";
  local_38 = 3;
                    /* try { // try from 00e9c2a8 to 00e9c2b3 has its CatchHandler @ 00e9c444 */
  FUN_0121c414(auStack_60,&local_40);
                    /* try { // try from 00e9c2b4 to 00e9c2c3 has its CatchHandler @ 00e9c440 */
  FUN_00a77e4c(param_1,&local_50,auStack_60);
  FUN_0121c4d4(auStack_60);
  local_50 = "urn:xmpp:jingle:transports:ice-udp:1";
  local_48 = 0x24;
  local_40 = "iudp";
  local_38 = 4;
                    /* try { // try from 00e9c2f4 to 00e9c2ff has its CatchHandler @ 00e9c438 */
  FUN_0121c414(auStack_60,&local_40);
                    /* try { // try from 00e9c300 to 00e9c30f has its CatchHandler @ 00e9c434 */
  FUN_00a77e4c(param_1,&local_50,auStack_60);
  FUN_0121c4d4(auStack_60);
  local_50 = "urn:xmpp:jingle:transports:raw-udp:1";
  local_48 = 0x24;
  local_40 = "rudp";
  local_38 = 4;
                    /* try { // try from 00e9c340 to 00e9c34b has its CatchHandler @ 00e9c42c */
  FUN_0121c414(auStack_60,&local_40);
                    /* try { // try from 00e9c34c to 00e9c35b has its CatchHandler @ 00e9c428 */
  FUN_00a77e4c(param_1,&local_50,auStack_60);
  FUN_0121c4d4(auStack_60);
  local_50 = "http://www.google.com/transport/p2p";
  local_48 = 0x23;
  local_40 = "p2p";
  local_38 = 3;
                    /* try { // try from 00e9c38c to 00e9c397 has its CatchHandler @ 00e9c420 */
  FUN_0121c414(auStack_60,&local_40);
                    /* try { // try from 00e9c398 to 00e9c3a7 has its CatchHandler @ 00e9c41c */
  FUN_00a77e4c(param_1,&local_50,auStack_60);
  FUN_0121c4d4(auStack_60);
  local_50 = "http://www.acrobits.cz/siplib/xmpp/jingle/transport/ice";
  local_48 = 0x37;
  local_40 = "acrobits";
  local_38 = 8;
                    /* try { // try from 00e9c3d8 to 00e9c3e3 has its CatchHandler @ 00e9c414 */
  FUN_0121c414(auStack_60,&local_40);
                    /* try { // try from 00e9c3e4 to 00e9c3f3 has its CatchHandler @ 00e9c410 */
  FUN_00a77e4c(param_1,&local_50,auStack_60);
  FUN_0121c4d4(auStack_60);
  return;
}

