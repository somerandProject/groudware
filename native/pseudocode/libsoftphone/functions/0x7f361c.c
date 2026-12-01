// rea decompile_all
// name: cz::acrobits::actionbutton::ActionButtonItem::construct
// address: 0x7f361c
// body: available
// range: 0x7f361c-0x7f376b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::actionbutton::ActionButtonItem::construct(cz::acrobits::libsoftphone::mergeable::MergeableNodeAttributes
   const&) */

void __thiscall
cz::acrobits::actionbutton::ActionButtonItem::construct
          (ActionButtonItem *this,MergeableNodeAttributes *param_1)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  void *pvVar4;
  char *local_80;
  undefined4 local_78;
  long local_50;
  undefined4 local_48;
  long local_40;
  undefined4 local_38;
  
  if ((*(char **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x18) == (char *)0x0) ||
     (**(char **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x18) != '\0')) {
    local_78 = 7;
    local_80 = "default";
    lVar3 = FUN_0121b4a8(&local_80);
    iVar2 = *(int *)(lVar3 + -4);
    uVar1 = 0;
  }
  else {
    FUN_00727708(&local_40,param_1);
    iVar2 = *(int *)(local_40 + -4);
    lVar3 = local_40;
    uVar1 = local_38;
  }
  local_40 = lVar3;
  local_38 = uVar1;
  if (iVar2 != 0) {
    FUN_013a0a00(1,lVar3 + -8);
  }
                    /* try { // try from 007f3698 to 007f36a3 has its CatchHandler @ 007f379c */
  local_50 = lVar3;
  local_48 = uVar1;
  FUN_008fa360(&local_80,&local_50);
                    /* try { // try from 007f36a4 to 007f36ab has its CatchHandler @ 007f378c */
  pvVar4 = operator_new(0x30);
                    /* try { // try from 007f36b0 to 007f36b7 has its CatchHandler @ 007f377c */
  FUN_0122c3d4(pvVar4,&local_80);
                    /* try { // try from 007f36bc to 007f36cf has its CatchHandler @ 007f376c */
  FUN_012a1420(this,pvVar4,&LAB_007f8894);
  FUN_0122c6f4(&local_80);
  if (*(int *)(local_50 + -4) != 0) {
    pvVar4 = (void *)(local_50 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar4);
    if (iVar2 == 1) {
      operator_delete__(pvVar4);
    }
  }
  if (*(int *)(local_40 + -4) != 0) {
    pvVar4 = (void *)(local_40 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar4);
    if (iVar2 == 1) {
      operator_delete__(pvVar4);
    }
  }
  return;
}

