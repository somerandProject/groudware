// rea decompile_all
// name: FUN_00f31acc
// address: 0xf31acc
// body: available
// range: 0xf31acc-0xf31cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf31cd4 to 0xf1a628 FUN_00f1a628 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f31acc(long param_1,undefined8 param_2,long param_3,uint param_4,uint param_5,
                 uint param_6)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  
  iVar2 = (**(code **)(**(long **)(param_1 + 0x18) + 0x30))();
  lVar3 = (**(code **)(**(long **)(param_1 + 0x18) + 0x40))(*(long **)(param_1 + 0x18));
  if ((param_4 & 1) != 0) {
    puVar4 = operator_new(0x48);
    if ((param_5 & 1) == 0) {
                    /* try { // try from 00f31ba0 to 00f31bab has its CatchHandler @ 00f31cdc */
      FUN_00f1ac6c(puVar4,*(undefined8 *)(param_3 + 8),1);
    }
    else {
                    /* try { // try from 00f31b40 to 00f31b4b has its CatchHandler @ 00f31ce4 */
      FUN_00f1ac6c(puVar4,*(undefined8 *)(param_3 + 8),4);
    }
    puVar4[7] = lVar3;
    puVar4[8] = param_1;
    *(int *)(puVar4 + 6) = iVar2;
    *puVar4 = &PTR_LAB_013eb6b8;
    *(undefined1 *)(puVar4 + 1) = 1;
    FUN_00f1a628(param_2,puVar4);
                    /* WARNING: Could not recover jumptable at 0x00f31bf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(param_1 + 0x18) + 0x48))(*(long **)(param_1 + 0x18),lVar3 + iVar2);
    return;
  }
  if ((param_5 & 1) == 0) {
    FUN_00f75054(*(undefined8 *)(param_1 + 0x18),iVar2);
    puVar4 = operator_new(0x48);
    bVar1 = *(char *)(param_3 + 0x10) != '\0';
    if (*(char *)(param_3 + 0x18) == '\0') {
      uVar6 = 0x100;
    }
    else {
      if (*(char *)(param_3 + 0x19) == '\0') {
        uVar5 = 0x200;
        uVar6 = 0x600;
      }
      else {
        uVar5 = 0xa00;
        uVar6 = 0xe00;
      }
      if (*(char *)(param_3 + 0x1a) == '\0') {
        uVar6 = uVar5;
      }
    }
    uVar5 = 0x11;
    if (bVar1 && (param_6 & 1) == 0) {
      uVar5 = 0x41;
    }
    if (bVar1 && ((param_6 ^ 1) & 1) == 0) {
      uVar5 = 0x21;
    }
                    /* try { // try from 00f31c88 to 00f31c8f has its CatchHandler @ 00f31cd8 */
    FUN_00f1ac6c(puVar4,*(undefined8 *)(param_3 + 8),uVar5 | uVar6);
    puVar4[7] = lVar3;
    puVar4[8] = param_1;
    *(int *)(puVar4 + 6) = iVar2;
    *puVar4 = &PTR_LAB_013eb6b8;
    *(undefined1 *)(puVar4 + 1) = 1;
  }
  else {
    puVar4 = operator_new(0x48);
                    /* try { // try from 00f31b64 to 00f31b6b has its CatchHandler @ 00f31ce0 */
    FUN_00f1ac6c(puVar4,*(undefined8 *)(param_3 + 8),4);
    puVar4[7] = lVar3;
    puVar4[8] = param_1;
    *(int *)(puVar4 + 6) = iVar2;
    *puVar4 = &PTR_LAB_013eb6b8;
    *(undefined1 *)(puVar4 + 1) = 1;
    (**(code **)(**(long **)(param_1 + 0x18) + 0x48))(*(long **)(param_1 + 0x18),lVar3 + iVar2);
  }
  FUN_00f1aed0(puVar4,*(undefined1 *)(param_3 + 0x1b));
  FUN_00f1a628(param_2,puVar4);
  return;
}

