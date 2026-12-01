// rea decompile_all
// name: FUN_00e146ac
// address: 0xe146ac
// body: available
// range: 0xe146ac-0xe14ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e146ac(long param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int *piVar4;
  long *plVar5;
  void *pvVar6;
  char *local_78;
  undefined4 local_70;
  char *local_68;
  undefined4 local_60;
  long local_58;
  char *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  
  local_48 = 7;
  local_50 = "Headers";
  lVar2 = FUN_0081a9b4(param_2 + 2,&local_50);
  local_38 = 0xe;
  local_40 = "Supported-List";
  local_58 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00e1470c to 00e14717 has its CatchHandler @ 00e14adc */
  lVar2 = FUN_0122afdc(lVar2 + 0x10,&local_58);
  if (*(int *)(local_58 + -4) != 0) {
    pvVar6 = (void *)(local_58 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  lVar2 = lVar2 + 0x10;
  local_38 = 8;
  local_40 = "replaces";
  local_58 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00e1476c to 00e14777 has its CatchHandler @ 00e14ad8 */
  FUN_0122afdc(lVar2,&local_58);
  if (*(int *)(local_58 + -4) != 0) {
    pvVar6 = (void *)(local_58 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_38 = 4;
  local_40 = "path";
  local_58 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00e147c4 to 00e147cf has its CatchHandler @ 00e14ad4 */
  FUN_0122afdc(lVar2,&local_58);
  if (*(int *)(local_58 + -4) != 0) {
    pvVar6 = (void *)(local_58 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  if (((*(char *)(param_1 + 0x2f0) != '\0' || *(char *)(param_1 + 0x2f1) != '\0') &&
      (piVar4 = (int *)*param_2, piVar4[-1] == 7)) &&
     (*piVar4 == 0x75716552 && *(int *)((long)piVar4 + 3) == 0x74736575)) {
    local_68 = "method";
    local_60 = 6;
    lVar3 = FUN_008ad5b4(param_2 + 4,&local_68);
    if ((*(int *)((long)*(long **)(lVar3 + 8) + -4) == 8) &&
       (**(long **)(lVar3 + 8) == 0x5245545349474552)) {
      local_38 = 0x10;
      local_40 = "X-cisco-callinfo";
      local_58 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00e14a88 to 00e14a93 has its CatchHandler @ 00e14ac4 */
      FUN_0122afdc(lVar2,&local_58);
      if (*(int *)(local_58 + -4) != 0) {
        pvVar6 = (void *)(local_58 + -8);
        iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
        if (iVar1 == 1) {
          operator_delete__(pvVar6);
        }
      }
    }
  }
  piVar4 = (int *)*param_2;
  if ((piVar4[-1] == 7) && (*piVar4 == 0x75716552 && *(int *)((long)piVar4 + 3) == 0x74736575)) {
    local_78 = "method";
    local_70 = 6;
    lVar3 = FUN_008ad5b4(param_2 + 4,&local_78);
    plVar5 = *(long **)(lVar3 + 8);
    if ((*(int *)((long)plVar5 + -4) == 9) &&
       (*plVar5 == 0x4249524353425553 && (char)plVar5[1] == 'E')) {
      local_38 = 9;
      local_40 = "eventlist";
      local_58 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00e14a2c to 00e14a37 has its CatchHandler @ 00e14ac8 */
      FUN_0122afdc(lVar2,&local_58);
      if (*(int *)(local_58 + -4) != 0) {
        pvVar6 = (void *)(local_58 + -8);
        iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
        if (iVar1 == 1) {
          operator_delete__(pvVar6);
        }
      }
    }
  }
  local_40 = "sip.instance";
  local_38 = 0xc;
  lVar3 = FUN_0115ee8c(param_1 + 0x2a0,&local_40);
  if (lVar3 != 0) {
    local_38 = 4;
    local_40 = "gruu";
    local_58 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00e14968 to 00e14973 has its CatchHandler @ 00e14ad0 */
    FUN_0122afdc(lVar2,&local_58);
    if (*(int *)(local_58 + -4) != 0) {
      pvVar6 = (void *)(local_58 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
      if (iVar1 == 1) {
        operator_delete__(pvVar6);
      }
    }
    local_38 = 8;
    local_40 = "outbound";
    local_58 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00e149c0 to 00e149cb has its CatchHandler @ 00e14acc */
    FUN_0122afdc(lVar2,&local_58);
    if (*(int *)(local_58 + -4) != 0) {
      pvVar6 = (void *)(local_58 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
      if (iVar1 == 1) {
        operator_delete__(pvVar6);
      }
    }
  }
  return;
}

