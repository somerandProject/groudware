// rea decompile_all
// name: FUN_009f4020
// address: 0x9f4020
// body: available
// range: 0x9f4020-0x9f4233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009f4020(long param_1,undefined8 *param_2,long param_3)

{
  long *plVar1;
  uint uVar2;
  ulong uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  long lVar6;
  undefined1 auStack_90 [16];
  undefined4 *local_80;
  undefined4 local_78;
  undefined1 auStack_70 [16];
  uint *local_60;
  uint uStack_58;
  uint uStack_54;
  uint *local_50;
  undefined8 uStack_48;
  undefined8 local_28;
  
  local_50 = (uint *)*param_2;
  uStack_48._0_4_ = *(undefined4 *)(param_2 + 1);
  FUN_0121c414(auStack_70,&local_50);
  uStack_48._0_4_ = 0xe;
  local_50 = (uint *)0x2996c5;
                    /* try { // try from 009f4074 to 009f407f has its CatchHandler @ 009f4260 */
  FUN_0121d03c(auStack_70,&local_50);
  local_60 = &uStack_54;
  plVar1 = (long *)(param_1 + 0x10);
  uStack_58 = 0;
  uStack_54 = uStack_54 & 0xffffff00;
  FUN_0121c688(&local_60,auStack_70);
  local_50 = &DAT_002bc31a;
  if (local_60 != (uint *)0x0) {
    local_50 = local_60;
  }
  uStack_48 = CONCAT44(uStack_48._4_4_,uStack_58);
                    /* try { // try from 009f40c4 to 009f40d3 has its CatchHandler @ 009f4250 */
  uVar2 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
  if ((int)uVar2 < 0) {
    lVar6 = 0;
  }
  else {
    lVar6 = *(long *)(*plVar1 + (ulong)uVar2 * 8);
  }
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(auStack_70);
  if (lVar6 != 0) {
    puVar4 = *(undefined4 **)(lVar6 + 8);
    local_80 = &DAT_002bc31a;
    if (puVar4 != (undefined4 *)0x0) {
      local_80 = puVar4;
    }
    local_78 = puVar4[-1];
    FUN_00d08214(param_3,&local_80);
  }
  local_50 = (uint *)*param_2;
  uStack_48._0_4_ = *(undefined4 *)(param_2 + 1);
  FUN_0121c414(auStack_90,&local_50);
  uStack_48._0_4_ = 10;
  local_50 = (uint *)0x2b7380;
                    /* try { // try from 009f4150 to 009f415b has its CatchHandler @ 009f4244 */
  FUN_0121d03c(auStack_90,&local_50);
  local_60 = &uStack_54;
  uStack_58 = 0;
  uStack_54 = uStack_54 & 0xffffff00;
  FUN_0121c688(&local_60,auStack_90);
  local_50 = &DAT_002bc31a;
  if (local_60 != (uint *)0x0) {
    local_50 = local_60;
  }
  uStack_48 = CONCAT44(uStack_48._4_4_,uStack_58);
                    /* try { // try from 009f4194 to 009f41a3 has its CatchHandler @ 009f4234 */
  uVar2 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
  if ((int)uVar2 < 0) {
    lVar6 = 0;
  }
  else {
    lVar6 = *(long *)(*plVar1 + (ulong)uVar2 * 8);
  }
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(auStack_90);
  if (lVar6 != 0) {
    puVar5 = *(uint **)(lVar6 + 8);
    local_60 = &DAT_002bc31a;
    if (puVar5 != (uint *)0x0) {
      local_60 = puVar5;
    }
    uStack_58 = puVar5[-1];
    local_28 = 0;
    uStack_48 = CONCAT44(uStack_54,uStack_58);
    local_50 = local_60;
    uVar3 = FUN_01051e1c(&local_28,0xffffffff80000000,0x7fffffff,&local_50,&local_60);
    if (((uVar3 & 1) != 0) && (uStack_58 == 0)) {
      *(int *)(param_3 + 4) = (int)local_28;
    }
  }
  return;
}

