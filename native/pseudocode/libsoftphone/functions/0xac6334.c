// rea decompile_all
// name: FUN_00ac6334
// address: 0xac6334
// body: available
// range: 0xac6334-0xac6507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac6334(undefined8 *param_1,long param_2,long param_3)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  undefined1 auStack_68 [16];
  char *local_58;
  undefined4 local_50;
  long *local_48;
  
  lVar7 = *(long *)(param_2 + 0x30);
  lVar6 = *(long *)(lVar7 + 0x308);
  plVar4 = operator_new(0x660);
  local_48 = *(long **)(param_3 + 8);
  if (local_48 != (long *)0x0) {
    *(int *)((long)local_48 + 0xa4) = *(int *)((long)local_48 + 0xa4) + 1;
  }
                    /* try { // try from 00ac6398 to 00ac63a7 has its CatchHandler @ 00ac6524 */
  FUN_00acafe8(plVar4,&local_48,*(undefined8 *)(*(long *)(param_2 + 0x28) + 0x6c0),6,lVar7 + 800,
               param_2 + 0x38,param_3 + 0x10);
  plVar3 = local_48;
  *param_1 = plVar4;
  if (local_48 != (long *)0x0) {
    if ((int)local_48[0x14] - 1U < 2) {
                    /* try { // try from 00ac63c4 to 00ac63cb has its CatchHandler @ 00ac6518 */
      FUN_0096ea60(local_48);
    }
    iVar1 = *(int *)((long)plVar3 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar3 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  if ((*(char *)(lVar6 + 0x1021) != '\0') && (-1 < *(int *)(lVar6 + 0x1024))) {
                    /* try { // try from 00ac6400 to 00ac6407 has its CatchHandler @ 00ac651c */
    FUN_00904344(plVar4);
  }
  local_50 = 10;
  local_58 = "autoReject";
                    /* try { // try from 00ac6424 to 00ac642b has its CatchHandler @ 00ac6540 */
  piVar5 = (int *)FUN_0073a84c(*(long *)(param_3 + 8) + 0x10,&local_58);
  if (*piVar5 == 4) {
    if ((char)piVar5[2] != '\0') {
      local_50 = 0x10;
      local_58 = "autoRejectReason";
                    /* try { // try from 00ac6460 to 00ac64ab has its CatchHandler @ 00ac6520 */
      piVar5 = (int *)FUN_0073a84c(*(long *)(param_3 + 8) + 0x10,&local_58);
      if (*piVar5 != 1) {
        if (*piVar5 - 1U < 3) {
          FUN_01096c14(piVar5);
        }
        *piVar5 = 1;
        *(int **)(piVar5 + 2) = piVar5 + 5;
        piVar5[4] = 0;
        piVar5[5] = 0;
      }
      FUN_0121c350(auStack_68,piVar5 + 2,0,0x7fffffff);
                    /* try { // try from 00ac64b4 to 00ac64c3 has its CatchHandler @ 00ac6508 */
      (**(code **)(*plVar4 + 0xd0))(plVar4,0,auStack_68);
      FUN_0121c4d4(auStack_68);
    }
  }
  else {
    if (*piVar5 - 1U < 3) {
                    /* try { // try from 00ac64dc to 00ac64e3 has its CatchHandler @ 00ac6540 */
      FUN_01096c14(piVar5);
    }
    *(undefined1 *)(piVar5 + 2) = 0;
    *piVar5 = 4;
  }
  return;
}

