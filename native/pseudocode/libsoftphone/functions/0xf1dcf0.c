// rea decompile_all
// name: FUN_00f1dcf0
// address: 0xf1dcf0
// body: available
// range: 0xf1dcf0-0xf1def7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf1def4 to 0x13a4990 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f1dcf0(undefined8 *param_1)

{
  undefined8 *puVar1;
  byte bVar2;
  byte *pbVar3;
  void *pvVar4;
  byte *pbVar5;
  long *plVar6;
  long *plVar7;
  byte *pbVar8;
  
  if ((long *)param_1[0x19] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x19] + 8))();
  }
  param_1[0x19] = 0;
  param_1[0x14] = param_1[0x13];
  if (*(char *)(param_1 + 0xe) != '\0') {
    plVar7 = (long *)param_1[0xb];
    plVar6 = (long *)param_1[0xc];
    if (plVar7 != plVar6) {
      do {
        if ((long *)*plVar7 != (long *)0x0) {
          (**(code **)(*(long *)*plVar7 + 8))();
          plVar6 = (long *)param_1[0xc];
        }
        plVar7 = plVar7 + 1;
      } while (plVar7 != plVar6);
    }
  }
  puVar1 = param_1 + 3;
  param_1[0xc] = param_1[0xb];
                    /* try { // try from 00f1dd7c to 00f1dd83 has its CatchHandler @ 00f1df0c */
  FUN_00f1df40(puVar1);
  pvVar4 = (void *)param_1[0x13];
  param_1[0x12] = &PTR_FUN_013eaef8;
  param_1[0x14] = pvVar4;
  if (pvVar4 != (void *)0x0) {
    param_1[0x14] = pvVar4;
    operator_delete(pvVar4);
  }
  pbVar8 = (byte *)param_1[0xf];
  if (pbVar8 != (byte *)0x0) {
    pbVar5 = (byte *)param_1[0x10];
    if (pbVar5 == pbVar8) {
      pbVar5 = pbVar8;
    }
    else {
      bVar2 = pbVar5[-0x18];
      pbVar3 = pbVar5 + -0x18;
      while( true ) {
        if ((bVar2 & 1) != 0) {
          operator_delete(*(void **)(pbVar5 + -8));
        }
        if (pbVar8 == pbVar3) break;
        bVar2 = pbVar3[-0x18];
        pbVar5 = pbVar3;
        pbVar3 = pbVar3 + -0x18;
      }
      pbVar5 = (byte *)param_1[0xf];
    }
    param_1[0x10] = pbVar8;
    operator_delete(pbVar5);
  }
  param_1[10] = &PTR_FUN_013eaf18;
  if (*(char *)(param_1 + 0xe) != '\0') {
    plVar7 = (long *)param_1[0xb];
    plVar6 = (long *)param_1[0xc];
    if (plVar7 != plVar6) {
      do {
        if ((long *)*plVar7 != (long *)0x0) {
          (**(code **)(*(long *)*plVar7 + 8))();
          plVar6 = (long *)param_1[0xc];
        }
        plVar7 = plVar7 + 1;
      } while (plVar7 != plVar6);
    }
  }
  pvVar4 = (void *)param_1[0xb];
  param_1[0xc] = pvVar4;
  if (pvVar4 != (void *)0x0) {
    param_1[0xc] = pvVar4;
    operator_delete(pvVar4);
  }
  *puVar1 = &PTR_FUN_013eaf38;
                    /* try { // try from 00f1de64 to 00f1de6b has its CatchHandler @ 00f1def8 */
  FUN_00f1df40(puVar1);
  FUN_00f21d6c(param_1 + 4,param_1[5]);
  FUN_00f787f0(param_1 + 7);
  pbVar8 = (byte *)*param_1;
  if (pbVar8 == (byte *)0x0) {
    return;
  }
  pbVar5 = (byte *)param_1[1];
  if (pbVar5 == pbVar8) {
    pbVar5 = pbVar8;
  }
  else {
    bVar2 = pbVar5[-0x18];
    pbVar3 = pbVar5 + -0x18;
    while( true ) {
      if ((bVar2 & 1) != 0) {
        operator_delete(*(void **)(pbVar5 + -8));
      }
      if (pbVar8 == pbVar3) break;
      bVar2 = pbVar3[-0x18];
      pbVar5 = pbVar3;
      pbVar3 = pbVar3 + -0x18;
    }
    pbVar5 = (byte *)*param_1;
  }
  param_1[1] = pbVar8;
  operator_delete(pbVar5);
  return;
}

