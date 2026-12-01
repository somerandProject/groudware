// rea decompile_all
// name: FUN_008f99ac
// address: 0x8f99ac
// body: available
// range: 0x8f99ac-0x8f9abb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008f99ac(long param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  void *pvVar6;
  char *pcVar7;
  undefined *local_68;
  undefined4 local_60;
  char *local_58;
  undefined4 local_50;
  undefined4 local_48 [2];
  char *local_40;
  undefined4 local_38;
  
  local_40 = "account";
  local_38 = 7;
  local_48[0] = param_2;
  local_58 = (char *)FUN_0121b4a8(&local_40);
                    /* try { // try from 008f99e8 to 008f99f3 has its CatchHandler @ 008f9ac0 */
  FUN_0122c578(param_1,&local_58);
  if (*(int *)(local_58 + -4) != 0) {
    pcVar7 = local_58 + -8;
    iVar2 = FUN_013a0a00(0xffffffff,pcVar7);
    if (iVar2 == 1) {
      operator_delete__(pcVar7);
    }
  }
                    /* try { // try from 008f9a20 to 008f9a2b has its CatchHandler @ 008f9abc */
  FUN_008f7b2c(&local_58,local_48);
  uVar1 = local_50;
  pcVar7 = local_58;
  local_50 = 0;
  local_58 = "";
  local_68 = &DAT_002bf363;
  local_60 = 4;
                    /* try { // try from 008f9a5c to 008f9a77 has its CatchHandler @ 008f9af8 */
  lVar3 = FUN_008ad5b4(param_1 + 0x20,&local_68);
  local_40 = pcVar7;
  local_38 = uVar1;
  uVar4 = FUN_0121b4a8(&local_40);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar4;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar2 == 1) {
      operator_delete__(pvVar6);
    }
  }
  return;
}

