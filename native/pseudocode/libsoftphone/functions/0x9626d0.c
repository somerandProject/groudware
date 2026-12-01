// rea decompile_all
// name: FUN_009626d0
// address: 0x9626d0
// body: available
// range: 0x9626d0-0x962887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009626d0(long param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  long local_88;
  undefined4 local_80;
  void *local_78;
  char *local_70;
  undefined4 local_68;
  
  lVar1 = param_1 + 0x38;
  local_68 = 5;
  local_70 = "items";
  lVar3 = FUN_0081a9b4(lVar1,&local_70);
  if (0 < *(int *)(lVar3 + 0x18)) {
    lVar3 = 0;
    do {
      local_70 = "items";
      local_68 = 5;
      lVar4 = FUN_0081a9b4(lVar1,&local_70);
      uVar6 = *(undefined8 *)(*(long *)(lVar4 + 0x10) + lVar3 * 8);
      local_70 = "legacy";
      local_68 = 6;
      lVar4 = FUN_0121b4a8(&local_70);
      if (*(int *)(lVar4 + -4) != 0) {
        FUN_013a0a00(1,lVar4 + -8);
      }
      local_80 = 1;
      local_88 = lVar4;
                    /* try { // try from 009627b8 to 009627bf has its CatchHandler @ 009628a8 */
      pvVar5 = operator_new(0x30);
                    /* try { // try from 009627c4 to 009627cf has its CatchHandler @ 00962898 */
      FUN_00961f20(pvVar5,uVar6,&local_88);
      iVar2 = *(int *)(param_1 + 0x78);
      if (iVar2 == *(int *)(param_1 + 0x7c)) {
        local_78 = pvVar5;
                    /* try { // try from 009627e4 to 009627f7 has its CatchHandler @ 00962888 */
        FUN_009638f0(param_1 + 0x70,(long)iVar2,0,pvVar5,1);
      }
      else {
        *(void **)(*(long *)(param_1 + 0x70) + (long)iVar2 * 8) = pvVar5;
        *(int *)(param_1 + 0x78) = iVar2 + 1;
      }
      local_78 = (void *)0xffffffffffffffff;
      if (*(int *)(local_88 + -4) != 0) {
        pvVar5 = (void *)(local_88 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar5);
        if (iVar2 == 1) {
          operator_delete__(pvVar5);
        }
      }
      if (*(int *)(lVar4 + -4) != 0) {
        iVar2 = FUN_013a0a00(0xffffffff,(void *)(lVar4 + -8));
        if (iVar2 == 1) {
          operator_delete__((void *)(lVar4 + -8));
        }
      }
      lVar3 = lVar3 + 1;
      local_70 = "items";
      local_68 = 5;
      lVar4 = FUN_0081a9b4(lVar1,&local_70);
    } while (lVar3 < *(int *)(lVar4 + 0x18));
  }
  return;
}

