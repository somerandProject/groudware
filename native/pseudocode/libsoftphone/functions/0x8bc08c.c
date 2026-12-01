// rea decompile_all
// name: FUN_008bc08c
// address: 0x8bc08c
// body: available
// range: 0x8bc08c-0x8bc55f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008bc08c(undefined8 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_230 [2];
  undefined1 auStack_228 [16];
  undefined4 local_218;
  undefined1 auStack_210 [16];
  undefined4 local_200;
  undefined1 auStack_1f8 [16];
  undefined4 local_1e8;
  undefined1 auStack_1e0 [16];
  undefined4 local_1d0;
  undefined1 auStack_1c8 [16];
  undefined4 local_1b8;
  undefined1 auStack_1b0 [16];
  undefined4 local_1a0;
  undefined1 auStack_198 [16];
  undefined4 local_188;
  undefined1 auStack_180 [16];
  undefined4 local_170;
  undefined1 auStack_168 [16];
  undefined4 local_158;
  undefined1 auStack_150 [16];
  undefined4 local_140;
  undefined1 auStack_138 [16];
  undefined4 local_128;
  undefined1 auStack_120 [16];
  undefined4 local_110;
  undefined1 auStack_108 [16];
  undefined4 local_f8;
  undefined1 auStack_f0 [16];
  undefined4 local_e0;
  undefined1 auStack_d8 [16];
  undefined4 local_c8;
  undefined1 auStack_c0 [16];
  undefined4 local_b0;
  undefined1 auStack_a8 [16];
  undefined4 local_98;
  undefined1 auStack_90 [16];
  undefined4 local_80;
  undefined1 auStack_78 [16];
  undefined4 local_68;
  undefined1 auStack_60 [16];
  char *local_50;
  undefined4 local_48;
  
  if (((Softphone::IPC::MessageType::getValueMap()::map & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(&Softphone::IPC::MessageType::getValueMap()::map), iVar2 != 0)) {
    local_230[0] = 0;
    local_48 = 5;
    local_50 = "Hello";
                    /* try { // try from 008bc11c to 008bc123 has its CatchHandler @ 008bc684 */
    FUN_0121c414(auStack_228,&local_50);
    local_48 = 5;
    local_50 = "Token";
    local_218 = 1;
                    /* try { // try from 008bc144 to 008bc14b has its CatchHandler @ 008bc650 */
    FUN_0121c414(auStack_210,&local_50);
    local_200 = 2;
    local_50 = "Config";
    local_48 = 6;
                    /* try { // try from 008bc174 to 008bc17b has its CatchHandler @ 008bc64c */
    FUN_0121c414(auStack_1f8,&local_50);
    local_1e8 = 3;
    local_50 = "JoiningRoom";
    local_48 = 0xb;
                    /* try { // try from 008bc1a0 to 008bc1a7 has its CatchHandler @ 008bc648 */
    FUN_0121c414(auStack_1e0,&local_50);
    local_48 = 0xb;
    local_1d0 = 4;
    local_50 = "LeavingRoom";
                    /* try { // try from 008bc1cc to 008bc1d3 has its CatchHandler @ 008bc644 */
    FUN_0121c414(auStack_1c8,&local_50);
    local_1b8 = 5;
    local_50 = "LeaveRoom";
    local_48 = 9;
                    /* try { // try from 008bc1f8 to 008bc1ff has its CatchHandler @ 008bc640 */
    FUN_0121c414(auStack_1b0,&local_50);
    local_1a0 = 6;
    local_50 = "ScreenshareSource";
    local_48 = 0x11;
                    /* try { // try from 008bc228 to 008bc22f has its CatchHandler @ 008bc63c */
    FUN_0121c414(auStack_198,&local_50);
    local_188 = 7;
    local_50 = "OAuthToken";
    local_48 = 10;
                    /* try { // try from 008bc254 to 008bc25b has its CatchHandler @ 008bc638 */
    FUN_0121c414(auStack_180,&local_50);
    local_48 = 7;
    local_170 = 8;
    local_50 = "OpenUrl";
                    /* try { // try from 008bc280 to 008bc287 has its CatchHandler @ 008bc634 */
    FUN_0121c414(auStack_168,&local_50);
    local_158 = 9;
    local_50 = "SelectContacts";
    local_48 = 0xe;
                    /* try { // try from 008bc2ac to 008bc2b3 has its CatchHandler @ 008bc630 */
    FUN_0121c414(auStack_150,&local_50);
    local_140 = 10;
    local_50 = "MatchContacts";
    local_48 = 0xd;
                    /* try { // try from 008bc2dc to 008bc2e3 has its CatchHandler @ 008bc62c */
    FUN_0121c414(auStack_138,&local_50);
    local_50 = "PushMessage";
    local_128 = 0xb;
    local_48 = 0xb;
                    /* try { // try from 008bc304 to 008bc30b has its CatchHandler @ 008bc628 */
    FUN_0121c414(auStack_120,&local_50);
    local_110 = 0xc;
    local_50 = "PushToken";
    local_48 = 9;
                    /* try { // try from 008bc334 to 008bc33b has its CatchHandler @ 008bc624 */
    FUN_0121c414(auStack_108,&local_50);
    local_f8 = 0xd;
    local_50 = "BadgeQuery";
    local_48 = 10;
                    /* try { // try from 008bc360 to 008bc367 has its CatchHandler @ 008bc620 */
    FUN_0121c414(auStack_f0,&local_50);
    local_e0 = 0xe;
    local_50 = "BadgeUpdate";
    local_48 = 0xb;
                    /* try { // try from 008bc390 to 008bc397 has its CatchHandler @ 008bc61c */
    FUN_0121c414(auStack_d8,&local_50);
    local_c8 = 0xf;
    local_50 = "HostInForeground";
    local_48 = 0x10;
                    /* try { // try from 008bc3bc to 008bc3c3 has its CatchHandler @ 008bc618 */
    FUN_0121c414(auStack_c0,&local_50);
    local_b0 = 0x10;
    local_50 = "RequestContact";
    local_48 = 0xe;
                    /* try { // try from 008bc3e8 to 008bc3ef has its CatchHandler @ 008bc614 */
    FUN_0121c414(auStack_a8,&local_50);
    local_98 = 0x11;
    local_50 = "Log";
    local_48 = 3;
                    /* try { // try from 008bc414 to 008bc41b has its CatchHandler @ 008bc610 */
    FUN_0121c414(auStack_90,&local_50);
    local_80 = 0x12;
    local_50 = "FileSelection";
    local_48 = 0xd;
                    /* try { // try from 008bc444 to 008bc44b has its CatchHandler @ 008bc60c */
    FUN_0121c414(auStack_78,&local_50);
    local_68 = 0x13;
    local_50 = "FileTransfer";
    local_48 = 0xc;
                    /* try { // try from 008bc470 to 008bc477 has its CatchHandler @ 008bc608 */
    FUN_0121c414(auStack_60,&local_50);
                    /* try { // try from 008bc478 to 008bc48f has its CatchHandler @ 008bc560 */
    FUN_008bc68c(&Softphone::IPC::MessageType::getValueMap()::map,local_230,0x14);
    FUN_0121c4d4(auStack_60);
    FUN_0121c4d4(auStack_78);
    FUN_0121c4d4(auStack_90);
    FUN_0121c4d4(auStack_a8);
    FUN_0121c4d4(auStack_c0);
    FUN_0121c4d4(auStack_d8);
    FUN_0121c4d4(auStack_f0);
    FUN_0121c4d4(auStack_108);
    FUN_0121c4d4(auStack_120);
    FUN_0121c4d4(auStack_138);
    FUN_0121c4d4(auStack_150);
    FUN_0121c4d4(auStack_168);
    FUN_0121c4d4(auStack_180);
    FUN_0121c4d4(auStack_198);
    FUN_0121c4d4(auStack_1b0);
    FUN_0121c4d4(auStack_1c8);
    FUN_0121c4d4(auStack_1e0);
    FUN_0121c4d4(auStack_1f8);
    FUN_0121c4d4(auStack_210);
    FUN_0121c4d4(auStack_228);
    __cxa_atexit(FUN_008bc9d4,&Softphone::IPC::MessageType::getValueMap()::map,&PTR_LOOP_013a9710);
    __cxa_guard_release(&Softphone::IPC::MessageType::getValueMap()::map);
  }
  uVar1 = DAT_01459358;
  *param_1 = Softphone::IPC::MessageType::getValueMap()::map;
  *(undefined4 *)(param_1 + 1) = uVar1;
  return;
}

