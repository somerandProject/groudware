// rea decompile_all
// name: FUN_00aaff1c
// address: 0xaaff1c
// body: available
// range: 0xaaff1c-0xab00b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aaff1c(long param_1)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined **local_88;
  long local_80 [2];
  undefined4 local_70 [2];
  undefined *local_68;
  undefined4 local_60;
  long local_58;
  undefined4 *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  long local_18;
  
  lVar2 = *(long *)(*(long *)(param_1 + 8) + 0x308);
  puVar3 = *(undefined4 **)(lVar2 + 0x58);
  local_48 = *(undefined4 *)(lVar2 + 0x60);
  local_50 = &DAT_002bc31a;
  if (puVar3 != (undefined4 *)0x0) {
    local_50 = puVar3;
  }
  lVar2 = FUN_009cd33c(*(undefined8 *)(DAT_014693a0 + 0x128),&local_50);
  if (lVar2 != 0) {
    local_40 = "lastExtProvDate";
    local_38 = 0xf;
    local_18 = FUN_0121b4a8(&local_40);
    local_68 = &DAT_002b9a9a;
    local_60 = 4;
                    /* try { // try from 00aaffb0 to 00aaffc7 has its CatchHandler @ 00ab0130 */
    local_70[0] = FUN_012372a8();
    FUN_00652f40(&local_40,&local_68,local_70);
                    /* try { // try from 00aaffc8 to 00aaffcf has its CatchHandler @ 00ab011c */
    local_58 = FUN_0121b69c(&local_40);
                    /* try { // try from 00aaffd4 to 00aaffdb has its CatchHandler @ 00ab00e8 */
    FUN_008fa218(local_80);
    local_88 = &PTR_LAB_013b7b70;
                    /* try { // try from 00aaffe8 to 00aaffff has its CatchHandler @ 00ab00b4 */
    FUN_009994dc(lVar2,&local_18,&local_58,local_80,&local_88);
    if (*(int *)(local_80[0] + -4) != 0) {
      iVar1 = FUN_013a0a00(0xffffffff,(void *)(local_80[0] + -8));
      if (iVar1 == 1) {
        operator_delete__((void *)(local_80[0] + -8));
      }
    }
    if (*(int *)(local_58 + -4) != 0) {
      pvVar4 = (void *)(local_58 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar4);
      if (iVar1 == 1) {
        operator_delete__(pvVar4);
      }
    }
    FUN_0121c4d4(&local_40);
    if (*(int *)(local_18 + -4) != 0) {
      pvVar4 = (void *)(local_18 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar4);
      if (iVar1 == 1) {
        operator_delete__(pvVar4);
      }
    }
    (**(code **)(**(long **)(DAT_014693a0 + 0x128) + 0x20))();
  }
  return;
}

