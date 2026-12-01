// rea decompile_all
// name: FUN_00902e14
// address: 0x902e14
// body: available
// range: 0x902e14-0x903103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00902e14(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  
  *param_1 = &PTR_FUN_013cc7d8;
  if (param_1[2] != 0) {
                    /* try { // try from 00902e40 to 00902e4b has its CatchHandler @ 00903120 */
    FUN_009e12d4();
  }
  FUN_0130ace0(param_1);
  plVar3 = (long *)param_1[0x4d];
  if (plVar3 != (long *)0x0) {
    if ((int)plVar3[0x14] - 1U < 2) {
                    /* try { // try from 00902e64 to 00902e6b has its CatchHandler @ 00903118 */
      FUN_0096ea60(plVar3);
    }
    iVar1 = *(int *)((long)plVar3 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar3 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  FUN_0121c4d4(param_1 + 0x4a);
  FUN_0121c4d4(param_1 + 0x45);
  FUN_0121c4d4(param_1 + 0x41);
  FUN_0121c4d4(param_1 + 0x3f);
  FUN_0121c4d4(param_1 + 0x3d);
  FUN_0121c4d4(param_1 + 0x38);
  FUN_0121c4d4(param_1 + 0x35);
  FUN_0121c4d4(param_1 + 0x33);
  FUN_0121c4d4(param_1 + 0x30);
  FUN_0121c4d4(param_1 + 0x2e);
  plVar3 = (long *)param_1[0x1a];
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  if (plVar3 != (long *)0x0) {
    if ((int)plVar3[0x14] - 1U < 2) {
                    /* try { // try from 00902f08 to 00902f0f has its CatchHandler @ 00903114 */
      FUN_0096ea60(plVar3);
    }
    iVar1 = *(int *)((long)plVar3 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar3 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  plVar3 = (long *)param_1[0x19];
  if (plVar3 != (long *)0x0) {
    if ((int)plVar3[0x14] - 1U < 2) {
                    /* try { // try from 00902f48 to 00902f4f has its CatchHandler @ 00903110 */
      FUN_0096ea60(plVar3);
    }
    iVar1 = *(int *)((long)plVar3 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar3 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  plVar3 = (long *)param_1[0x18];
  if (plVar3 != (long *)0x0) {
    if ((int)plVar3[0x14] - 1U < 2) {
                    /* try { // try from 00902f88 to 00902f8f has its CatchHandler @ 0090310c */
      FUN_0096ea60(plVar3);
    }
    iVar1 = *(int *)((long)plVar3 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar3 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  plVar3 = (long *)param_1[0x17];
  if (plVar3 != (long *)0x0) {
    if ((int)plVar3[0x14] - 1U < 2) {
                    /* try { // try from 00902fc8 to 00902fcf has its CatchHandler @ 00903108 */
      FUN_0096ea60(plVar3);
    }
    iVar1 = *(int *)((long)plVar3 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar3 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  FUN_0121c4d4(param_1 + 0x13);
  FUN_0121c4d4(param_1 + 0x11);
  FUN_0121c4d4(param_1 + 0xf);
  plVar3 = (long *)param_1[0xc];
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 0090301c to 0090301f has its CatchHandler @ 0090311c */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 7);
    param_1[0xc] = 0;
  }
  if ((long *)param_1[6] != (long *)0x0) {
    (**(code **)(*(long *)param_1[6] + 8))();
  }
  param_1[6] = 0xffffffffffffffff;
  if ((long *)param_1[5] != (long *)0x0) {
    (**(code **)(*(long *)param_1[5] + 8))();
  }
  param_1[5] = 0xffffffffffffffff;
  if ((long *)param_1[4] != (long *)0x0) {
    (**(code **)(*(long *)param_1[4] + 8))();
  }
  param_1[4] = 0xffffffffffffffff;
  if ((long *)param_1[3] != (long *)0x0) {
    (**(code **)(*(long *)param_1[3] + 8))();
  }
  param_1[3] = 0xffffffffffffffff;
  if ((long *)param_1[2] != (long *)0x0) {
    (**(code **)(*(long *)param_1[2] + 8))();
  }
  plVar3 = (long *)param_1[1];
  param_1[2] = 0xffffffffffffffff;
  if (plVar3 != (long *)0x0) {
    if ((int)plVar3[0x14] - 1U < 2) {
                    /* try { // try from 009030c0 to 009030c7 has its CatchHandler @ 00903104 */
      FUN_0096ea60(plVar3);
    }
    iVar1 = *(int *)((long)plVar3 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar3 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
                    /* WARNING: Could not recover jumptable at 0x00903100. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 8))(plVar3);
      return;
    }
  }
  return;
}

