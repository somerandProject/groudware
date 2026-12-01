// rea decompile_all
// name: FUN_012718ec
// address: 0x12718ec
// body: available
// range: 0x12718ec-0x1271a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012718ec(long *param_1)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  long lVar4;
  undefined **local_90;
  undefined **local_88;
  undefined8 *local_80;
  undefined **local_78;
  long local_70;
  undefined1 auStack_68 [8];
  undefined8 *local_60;
  undefined1 auStack_50 [16];
  void *local_40;
  undefined8 local_38;
  
  local_70 = param_1[0xb];
  local_80 = &DAT_014a1030;
  if (local_70 != 0) {
    *(int *)(local_70 + 4) = *(int *)(local_70 + 4) + 1;
  }
  local_78 = &PTR_FUN_013a97c0;
  local_90 = &PTR_LAB_013b0430;
  local_88 = &PTR_LAB_013b0458;
                    /* try { // try from 01271944 to 0127194f has its CatchHandler @ 01271a94 */
  FUN_012be8d4(auStack_68,&local_90);
  local_40 = (void *)0x0;
  local_38 = 0;
                    /* try { // try from 01271954 to 01271967 has its CatchHandler @ 01271a68 */
  FUN_01274090(auStack_68,&local_40,0x7fffffff);
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
  local_88 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_78);
  if ((int)local_38 != 0) {
    lVar4 = (long)(int)local_38 * 0x28;
    pvVar3 = local_40;
    do {
                    /* try { // try from 012719b0 to 012719cf has its CatchHandler @ 01271ab8 */
      uVar2 = FUN_012d1e1c(pvVar3);
      if ((uVar2 >> 8 & 1) != 0) {
        (**(code **)(*param_1 + 0x10))(param_1,pvVar3);
      }
      pvVar3 = (void *)((long)pvVar3 + 0x28);
      lVar4 = lVar4 + -0x28;
    } while (lVar4 != 0);
    if ((int)local_38 != 0) {
      iVar1 = (int)local_38 + -1;
      local_38 = CONCAT44(local_38._4_4_,iVar1);
      (*(code *)**(undefined8 **)((long)local_40 + (long)iVar1 * 0x28))();
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar4 = (long)(int)local_38;
        local_38._4_4_ = (int)((ulong)local_38 >> 0x20);
        local_38 = CONCAT44(local_38._4_4_,(int)(lVar4 + -1));
        (*(code *)**(undefined8 **)((long)local_40 + (lVar4 + -1) * 0x28))();
      }
    }
  }
  if (local_38._4_4_ != 0) {
    memset(local_40,0,(long)local_38._4_4_ * 0x28);
  }
  if (local_40 != (void *)0x0) {
    operator_delete__(local_40);
  }
  return;
}

