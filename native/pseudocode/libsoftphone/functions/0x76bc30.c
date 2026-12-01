// rea decompile_all
// name: FUN_0076bc30
// address: 0x76bc30
// body: available
// range: 0x76bc30-0x76be97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0076bc30(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                 long param_5)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long *plVar5;
  uint uVar6;
  byte local_160;
  undefined8 local_15f;
  undefined7 local_157;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  char local_148;
  long local_140;
  uint local_138;
  byte local_130;
  undefined8 local_12f;
  undefined7 local_127;
  undefined1 uStack_120;
  undefined7 uStack_11f;
  bool local_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined **local_d0;
  undefined8 uStack_c8;
  undefined8 *local_98;
  undefined1 auStack_88 [16];
  undefined8 local_78;
  undefined4 local_70;
  
  lVar2 = FUN_00c52b58();
  plVar5 = *(long **)(lVar2 + 0x20);
  uVar3 = FUN_012a1534(param_2);
  (**(code **)(*plVar5 + 0x88))(&local_140,plVar5,uVar3,param_3,param_4);
  local_160 = (byte)param_4;
  local_157 = 0;
  local_15f = 0;
  uStack_150 = 0;
  uStack_14f = 0;
  local_148 = '\x01';
  bVar1 = *(char *)(param_5 + 0x17) == '\0';
  if (bVar1) {
    uVar4 = ((ulong)&local_160 | 1) + 7 & 0xfffffffffffffff8;
                    /* try { // try from 0076bcf8 to 0076bd07 has its CatchHandler @ 0076bea0 */
    FUN_0121c350(uVar4,param_5 + 7U & 0xfffffffffffffff8,0,0x7fffffff);
    local_148 = '\0';
    local_127 = 0;
    local_130 = local_160;
    local_12f = 0;
    uStack_120 = 0;
    uStack_11f = 0;
    local_118 = true;
                    /* try { // try from 0076bd38 to 0076bd47 has its CatchHandler @ 0076be98 */
    FUN_0121c350((long)&local_12f + 7,uVar4,0,0x7fffffff);
    lVar2 = local_140;
    uVar6 = local_138;
  }
  else {
    local_130 = local_160 & 1;
    local_127 = 0;
    local_12f = 0;
    uStack_120 = 0;
    uStack_11f = 0;
    lVar2 = local_140;
    uVar6 = local_138;
  }
  local_118 = !bVar1;
  local_d0 = &PTR_FUN_013a97c0;
  uStack_c8 = 0;
                    /* try { // try from 0076bd5c to 0076bd6b has its CatchHandler @ 0076bea8 */
  FUN_00773140(param_1,uVar6,&local_d0);
  FUN_0126cb58(&local_d0);
  if (uVar6 != 0) {
    uVar4 = 0;
    do {
                    /* try { // try from 0076bda0 to 0076bdab has its CatchHandler @ 0076bf20 */
      FUN_00773338(auStack_110,lVar2);
      local_78 = *(undefined8 *)(lVar2 + 0x30);
      local_70 = *(undefined4 *)(lVar2 + 0x38);
      local_e0 = 0;
      uStack_d8 = 0;
                    /* try { // try from 0076bdc0 to 0076bdcb has its CatchHandler @ 0076bed8 */
      FUN_007737e8(&local_e0,&local_78);
                    /* try { // try from 0076bdd0 to 0076bddf has its CatchHandler @ 0076bec8 */
      FUN_006eebec(&local_d0,auStack_110,local_130,(ulong)&local_130 | 1);
                    /* try { // try from 0076bde0 to 0076bdef has its CatchHandler @ 0076beb4 */
      FUN_00773254(param_1,uVar4 & 0xffffffff,&local_d0);
      local_98 = &DAT_013a97e0;
      FUN_0126cb58(auStack_88);
      FUN_0076c834(&local_e0);
      FUN_0076c990(auStack_f0);
      FUN_0121c4d4(auStack_100);
      FUN_0121c4d4(auStack_110);
      uVar4 = uVar4 + 1;
      lVar2 = lVar2 + 0x40;
    } while (uVar6 != uVar4);
  }
  if (local_118 == false) {
    FUN_0121c4d4((long)&local_12f + 7);
    local_118 = true;
  }
  if (local_148 == '\0') {
    FUN_0121c4d4((long)&local_15f + 7);
    local_148 = '\x01';
  }
  FUN_0076bf78(&local_140);
  return;
}

