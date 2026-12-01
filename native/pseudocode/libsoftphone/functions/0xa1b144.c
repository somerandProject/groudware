// rea decompile_all
// name: FUN_00a1b144
// address: 0xa1b144
// body: available
// range: 0xa1b144-0xa1b22b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a1b144(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  long lVar2;
  void *pvVar3;
  undefined1 auStack_70 [8];
  long local_68;
  undefined **local_40;
  undefined8 uStack_38;
  long local_18;
  
  uStack_38 = param_2[1];
  local_40 = (undefined **)*param_2;
  local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00a1b174 to 00a1b17f has its CatchHandler @ 00a1b240 */
  FUN_0122c578(auStack_70,&local_18);
  if (*(int *)(local_18 + -4) != 0) {
    pvVar3 = (void *)(local_18 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar3);
    if (iVar1 == 1) {
      operator_delete__(pvVar3);
    }
  }
  uStack_38 = param_3[1];
  local_40 = (undefined **)*param_3;
                    /* try { // try from 00a1b1b4 to 00a1b1bb has its CatchHandler @ 00a1b230 */
  lVar2 = FUN_0121b4a8(&local_40);
  if (*(int *)(local_68 + -4) != 0) {
    pvVar3 = (void *)(local_68 + -8);
    local_68 = lVar2;
    iVar1 = FUN_013a0a00(0xffffffff,pvVar3);
    lVar2 = local_68;
    if (iVar1 == 1) {
      operator_delete__(pvVar3);
      lVar2 = local_68;
    }
  }
  local_68 = lVar2;
  local_40 = &PTR_LAB_013b7b70;
                    /* try { // try from 00a1b1f8 to 00a1b20f has its CatchHandler @ 00a1b22c */
  FUN_00999578(param_1,auStack_70,&DAT_0145ac20,&local_40);
  FUN_0122c6f4(auStack_70);
  return;
}

