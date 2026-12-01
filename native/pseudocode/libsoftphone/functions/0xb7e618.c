// rea decompile_all
// name: FUN_00b7e618
// address: 0xb7e618
// body: available
// range: 0xb7e618-0xb7e8d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b7e618(long param_1,long param_2,long param_3)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined1 auStack_380 [287];
  byte local_261;
  char local_260;
  undefined8 local_258;
  undefined7 uStack_250;
  undefined1 local_249;
  undefined7 uStack_248;
  char local_241;
  undefined1 auStack_240 [112];
  char *local_1d0;
  undefined4 local_1c8;
  int local_1c0 [6];
  byte local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  undefined8 uStack_89;
  byte local_81;
  undefined1 auStack_80 [56];
  undefined4 **local_48;
  
  uStack_198 = CONCAT44(uStack_198._4_4_,4);
  local_1a0 = (undefined4 *)&DAT_002b4770;
  uVar2 = FUN_0122bc3c((long *)(param_2 + 0x10),&local_1a0,0xffffffff);
  if (((int)uVar2 < 0) ||
     (lVar3 = *(long *)(*(long *)(param_2 + 0x10) + (ulong)uVar2 * 8), lVar3 == 0)) {
    lVar3 = FUN_0122c33c();
  }
  puVar5 = *(undefined4 **)(lVar3 + 8);
  local_1a0 = &DAT_002bc31a;
  if (puVar5 != (undefined4 *)0x0) {
    local_1a0 = puVar5;
  }
  local_1c0[0] = 0;
  uStack_198 = CONCAT44(uStack_198._4_4_,puVar5[-1]);
                    /* try { // try from 00b7e69c to 00b7e6ab has its CatchHandler @ 00b7ea1c */
  bVar1 = FUN_01096df4(local_1c0,&local_1a0,0);
  local_1a8 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    if (local_1c0[0] != 0) {
      if (local_1c0[0] - 1U < 3) {
                    /* try { // try from 00b7e778 to 00b7e77f has its CatchHandler @ 00b7ea1c */
        FUN_01096c14(local_1c0);
        local_1c0[0] = 0;
        if (local_1a8 != 0) goto LAB_00b7e6b8;
      }
      else {
        local_1c0[0] = 0;
      }
    }
    local_1c8 = 0x24;
    local_1d0 = "Push data couldn\'t be parsed to json";
                    /* try { // try from 00b7e7a8 to 00b7e7af has its CatchHandler @ 00b7e94c */
    FUN_00c30fe4(&local_1d0);
    puVar4 = *(undefined8 **)(param_3 + 0x28);
    if (puVar4 != (undefined8 *)0x0) {
      local_1a0 = (undefined4 *)((ulong)local_1a0 & 0xffffffff00000000);
                    /* try { // try from 00b7e7c4 to 00b7e7cf has its CatchHandler @ 00b7e92c */
      (**(code **)*puVar4)(puVar4,param_1,&local_1a0);
    }
    goto LAB_00b7e8b8;
  }
LAB_00b7e6b8:
  local_258 = 0;
  uStack_250 = 0;
  local_249 = 0;
  uStack_248 = 0;
  local_241 = '\x01';
                    /* try { // try from 00b7e6cc to 00b7e6d7 has its CatchHandler @ 00b7e9f4 */
  FUN_00b7efe0(auStack_240,&local_258);
  if (local_241 == '\0') {
    local_241 = '\x01';
  }
                    /* try { // try from 00b7e6e8 to 00b7e6f7 has its CatchHandler @ 00b7e954 */
  FUN_00b7f4a0(auStack_380,auStack_240,local_1c0);
  if (local_260 == '\0') {
    uStack_89 = 0;
    uStack_90 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    local_91 = 0;
    uStack_a0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    local_81 = 2;
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    uStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    uStack_120 = 0;
    uStack_148 = 0;
    local_150 = 0;
    uStack_138 = 0;
    uStack_140 = 0;
    uStack_168 = 0;
    local_170 = 0;
    uStack_158 = 0;
    uStack_160 = 0;
    uStack_188 = 0;
    local_190 = 0;
    uStack_178 = 0;
    uStack_180 = 0;
    uStack_198 = 0;
    local_1a0 = (undefined4 *)0x0;
    if (local_261 < 2) {
      if (local_261 == 0) {
        local_81 = 0;
                    /* try { // try from 00b7e7d8 to 00b7e7e3 has its CatchHandler @ 00b7e934 */
        FUN_00b8e8cc(&local_1a0,auStack_380);
      }
      else {
        local_81 = 1;
                    /* try { // try from 00b7e754 to 00b7e75f has its CatchHandler @ 00b7e934 */
        FUN_00b8a170(&local_1a0,auStack_380);
      }
    }
                    /* try { // try from 00b7e7e8 to 00b7e7f3 has its CatchHandler @ 00b7e908 */
    FUN_0122c3d4(auStack_80,param_2);
    local_48 = (undefined4 **)&local_1a0;
                    /* try { // try from 00b7e800 to 00b7e807 has its CatchHandler @ 00b7e8d8 */
    FUN_00b8e668(param_1 + 0x18,&local_48);
    FUN_0122c6f4(auStack_80);
    if (local_81 < 2) {
      if (local_81 != 0) {
        FUN_00b89378();
        goto LAB_00b7e828;
      }
      FUN_00b867cc(&local_1a0);
      puVar4 = *(undefined8 **)(param_3 + 0x28);
    }
    else {
LAB_00b7e828:
      puVar4 = *(undefined8 **)(param_3 + 0x28);
    }
    if (puVar4 != (undefined8 *)0x0) {
      local_1a0._4_4_ = (undefined4)((ulong)local_1a0 >> 0x20);
      local_1a0 = (undefined4 *)CONCAT44(local_1a0._4_4_,2);
                    /* try { // try from 00b7e840 to 00b7e84b has its CatchHandler @ 00b7e934 */
      (**(code **)*puVar4)(puVar4,param_1,&local_1a0);
    }
    if (local_260 != '\0') goto LAB_00b7e854;
LAB_00b7e880:
    if (local_261 < 2) {
      if (local_261 == 0) {
        FUN_00b867cc(auStack_380);
      }
      else {
        FUN_00b89378();
      }
    }
  }
  else {
LAB_00b7e854:
    puVar4 = *(undefined8 **)(param_3 + 0x28);
    if (puVar4 != (undefined8 *)0x0) {
      local_1a0 = (undefined4 *)CONCAT44(local_1a0._4_4_,1);
                    /* try { // try from 00b7e86c to 00b7e877 has its CatchHandler @ 00b7e938 */
      (**(code **)*puVar4)(puVar4,param_1,&local_1a0);
      if (local_260 == '\0') goto LAB_00b7e880;
    }
  }
  FUN_00b7f83c(auStack_240);
LAB_00b7e8b8:
                    /* try { // try from 00b7e8b8 to 00b7e8bf has its CatchHandler @ 00b7ea18 */
  FUN_01096c14(local_1c0);
  return;
}

