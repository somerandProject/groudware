// rea decompile_all
// name: FUN_010e7a40
// address: 0x10e7a40
// body: available
// range: 0x10e7a40-0x10e7e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010e7a40(long param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined1 *local_1a0;
  undefined8 uStack_198;
  undefined4 *local_190;
  undefined4 local_188;
  undefined1 *local_180;
  undefined4 local_178;
  char *local_170;
  undefined4 local_168;
  undefined4 *local_160;
  undefined4 local_158;
  undefined4 *local_150;
  undefined4 local_148;
  undefined1 *local_140;
  undefined4 local_138;
  char *local_130;
  undefined4 local_128;
  undefined4 *local_120;
  undefined4 local_118;
  undefined4 *local_110;
  undefined4 local_108;
  char *local_100;
  undefined8 local_f8;
  undefined4 *local_f0;
  undefined8 local_e8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  ulong uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined8 uStack_58;
  
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(&local_f0,"/builds/master/acrobits/ali/src/ali_net_http.cpp",0x9c400000030,
               param_1 + 0x10,0,uVar2);
  if (local_f0 != (undefined4 *)0x0) {
    local_100 = (char *)((long)&local_f8 + 4);
    local_108 = *(undefined4 *)(param_1 + 0x2a0);
    local_110 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x298) != (undefined4 *)0x0) {
      local_110 = *(undefined4 **)(param_1 + 0x298);
    }
    local_f8 = 0;
                    /* try { // try from 010e7adc to 010e7b13 has its CatchHandler @ 010e7e9c */
    uVar2 = FUN_0121d03c(&local_100,&local_110);
    uVar2 = FUN_0121d138(uVar2,0x20,1);
    local_118 = *(undefined4 *)(param_1 + 0x2c0);
    local_120 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x2b8) != (undefined4 *)0x0) {
      local_120 = *(undefined4 **)(param_1 + 0x2b8);
    }
    uVar2 = FUN_0121d03c(uVar2,&local_120);
    local_130 = " HTTP/1.1\r\n";
    local_128 = 0xb;
                    /* try { // try from 010e7b20 to 010e7b27 has its CatchHandler @ 010e7e7c */
    FUN_0121d03c(uVar2,&local_130);
                    /* try { // try from 010e7b2c to 010e7b33 has its CatchHandler @ 010e7e9c */
    FUN_010f6da8(param_1 + 0x2c8,&local_100);
    local_140 = &DAT_00273027;
    local_138 = 2;
                    /* try { // try from 010e7b40 to 010e7b4b has its CatchHandler @ 010e7e78 */
    FUN_0121d03c(&local_100,&local_140);
    puVar1 = local_f0;
    local_60 = (char *)0x0;
    uStack_b8 = 3;
    local_c0 = &DAT_0029b1fb;
    uStack_78 = CONCAT44(uStack_b4,3);
    uStack_58 = (ulong)uStack_58._4_4_ << 0x20;
    local_70 = 0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
                    /* try { // try from 010e7b7c to 010e7cfb has its CatchHandler @ 010e7e9c */
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    puVar1 = puVar1 + 0x10;
    uStack_88 = uStack_58;
    local_90 = local_60;
    FUN_0117db64(puVar1,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x2f;
    local_a0 = "ali::network::http::basic_request::write_header";
    local_b0 = local_70;
    FUN_0117d7a0(puVar1,&local_a0,&local_b0);
    FUN_0117dc58(puVar1,&local_c0);
    puVar1 = local_f0;
    local_c0 = &DAT_0029b1fb;
    local_60 = (char *)0x0;
    uStack_58 = uStack_58 & 0xffffffff00000000;
    uStack_b8 = 3;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = 0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    puVar1 = puVar1 + 0x10;
    uStack_88 = uStack_58;
    local_90 = local_60;
    FUN_0117db64(puVar1,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x1d;
    local_a0 = "\nSending HTTP request header.";
    local_b0 = local_70;
    FUN_0117d7a0(puVar1,&local_a0,&local_b0);
    FUN_0117dc58(puVar1,&local_c0);
    local_c0 = &DAT_0029b1fb;
    local_60 = (char *)0x0;
    uStack_58 = uStack_58 & 0xffffffff00000000;
    uStack_b8 = 3;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = 0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    puVar1 = local_f0 + 0x18;
    uStack_88 = uStack_58;
    local_90 = local_60;
    FUN_0117db64(puVar1,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_a0 = "";
    if (local_100 != (char *)0x0) {
      local_a0 = local_100;
    }
    local_98 = (undefined4)local_f8;
    local_b0 = local_70;
    FUN_0117d7a0(puVar1,&local_a0,&local_b0);
    FUN_0117dc58(puVar1,&local_c0);
    FUN_0121c4d4(&local_100);
  }
  FUN_0109275c(&local_f0);
  local_f0 = (undefined4 *)((long)&local_e8 + 4);
  local_148 = *(undefined4 *)(param_1 + 0x2a0);
  local_150 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0x298) != (undefined4 *)0x0) {
    local_150 = *(undefined4 **)(param_1 + 0x298);
  }
  local_e8 = 0;
                    /* try { // try from 010e7d34 to 010e7d6b has its CatchHandler @ 010e7e88 */
  uVar2 = FUN_0121d03c(&local_f0,&local_150);
  uVar2 = FUN_0121d138(uVar2,0x20,1);
  local_158 = *(undefined4 *)(param_1 + 0x2b0);
  local_160 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0x2a8) != (undefined4 *)0x0) {
    local_160 = *(undefined4 **)(param_1 + 0x2a8);
  }
  uVar2 = FUN_0121d03c(uVar2,&local_160);
  local_170 = " HTTP/1.1\r\n";
  local_168 = 0xb;
                    /* try { // try from 010e7d78 to 010e7d7f has its CatchHandler @ 010e7e84 */
  FUN_0121d03c(uVar2,&local_170);
                    /* try { // try from 010e7d84 to 010e7d8b has its CatchHandler @ 010e7e88 */
  FUN_010f6ee0(param_1 + 0x2c8,&local_f0);
  local_180 = &DAT_00273027;
  local_178 = 2;
                    /* try { // try from 010e7d98 to 010e7da3 has its CatchHandler @ 010e7e80 */
  FUN_0121d03c(&local_f0,&local_180);
  local_190 = &DAT_002bc31a;
  if (local_f0 != (undefined4 *)0x0) {
    local_190 = local_f0;
  }
  local_188 = (undefined4)local_e8;
                    /* try { // try from 010e7dc0 to 010e7dfb has its CatchHandler @ 010e7e88 */
  uVar3 = FUN_0117d1ac(param_1 + 0x2d8,&local_190);
  if ((uVar3 & 1) == 0) {
    uVar2 = FUN_0107e9fc(1);
    local_1a0 = (undefined1 *)((long)&uStack_198 + 4);
    local_60 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
    uStack_198 = 0;
    uStack_58 = 0x9ed00000030;
                    /* try { // try from 010e7e20 to 010e7e33 has its CatchHandler @ 010e7e68 */
    FUN_010e5868(param_1,1,uVar2,&local_60,&local_1a0);
    FUN_0121c4d4(&local_1a0);
                    /* try { // try from 010e7e40 to 010e7e43 has its CatchHandler @ 010e7e88 */
    FUN_0109f05c(param_1 + 0x3a0);
  }
  else {
    puVar4 = *(undefined8 **)(param_1 + 0x168);
    if (puVar4 != (undefined8 *)0x0) {
      (**(code **)*puVar4)(puVar4,0,0xffffffffffffffff);
    }
    FUN_010ea374(param_1);
  }
  FUN_0121c4d4(&local_f0);
  return;
}

