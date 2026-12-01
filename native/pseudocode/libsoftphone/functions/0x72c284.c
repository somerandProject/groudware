// rea decompile_all
// name: FUN_0072c284
// address: 0x72c284
// body: available
// range: 0x72c284-0x72c393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0072c284(undefined8 param_1,undefined8 param_2,long *param_3,long *param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined **ppuVar5;
  char *pcVar6;
  void *pvVar7;
  long local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  
  uVar3 = FUN_012a1534();
  uVar4 = FUN_012a1534(param_2);
  pcVar6 = *(char **)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x18);
  if ((pcVar6 == (char *)0x0) || (*pcVar6 != '\0')) {
    local_38 = 7;
    local_40 = "default";
    local_50 = FUN_0121b4a8(&local_40);
    local_48 = 0;
  }
  else {
    FUN_00727708(&local_50,param_3);
  }
  pcVar6 = *(char **)((long)param_4 + *(long *)(*param_4 + -0x18) + 0x18);
  if ((pcVar6 == (char *)0x0) || (*pcVar6 != '\0')) {
    ppuVar5 = &PTR_PTR_0140f3c8;
  }
  else {
                    /* try { // try from 0072c330 to 0072c34b has its CatchHandler @ 0072c394 */
    ppuVar5 = (undefined **)FUN_012a1534(param_4);
  }
  uVar1 = FUN_009996ac(uVar3,uVar4,&local_50,ppuVar5);
  if (*(int *)(local_50 + -4) != 0) {
    pvVar7 = (void *)(local_50 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar2 == 1) {
      operator_delete__(pvVar7);
    }
  }
  return uVar1 & 1;
}

