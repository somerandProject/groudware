// rea decompile_all
// name: FUN_00948408
// address: 0x948408
// body: available
// range: 0x948408-0x94888f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00948408(undefined8 param_1,long param_2,long param_3)

{
  int *piVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  short *psVar6;
  int *piVar7;
  long lVar8;
  int *piVar9;
  long *plVar10;
  undefined *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  char local_a4 [4];
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  char *local_80;
  undefined4 local_78;
  long local_70;
  undefined8 local_68;
  
  local_70 = 0;
  local_68 = 0;
  if (((*(char *)(param_2 + 0x50) == '\0') || (*(int *)(param_2 + 0x70) == 0)) ||
     ((psVar6 = *(short **)(param_2 + 0x68), (char)*psVar6 != '2' &&
      ((*(int *)(param_2 + 0x70) != 3 || (*psVar6 != 0x3033 || (char)psVar6[1] != '4')))))) {
                    /* try { // try from 00948844 to 00948867 has its CatchHandler @ 009488a0 */
    FUN_00942660(param_1);
    (**(code **)**(undefined8 **)(param_3 + 0x28))
              (*(undefined8 **)(param_3 + 0x28),param_1,&local_70,0);
  }
  else {
                    /* try { // try from 00948454 to 0094845b has its CatchHandler @ 0094889c */
    plVar5 = (long *)FUN_00b63c1c(param_2);
    local_b0 = "_embedded";
    local_a8 = 9;
                    /* try { // try from 00948474 to 0094847b has its CatchHandler @ 00948898 */
    iVar4 = FUN_0070c664(plVar5,&local_b0);
    piVar9 = &DAT_0148bbe8;
    if (iVar4 != (int)plVar5[1]) {
      piVar9 = (int *)(*plVar5 + (long)iVar4 * 0x28 + 0x10);
    }
    local_78 = 9;
    plVar5 = (long *)(piVar9 + 2);
    if (*piVar9 != 3) {
      plVar5 = &DAT_0148bc00;
    }
    local_80 = "attendees";
                    /* try { // try from 009484cc to 009484d7 has its CatchHandler @ 00948894 */
    iVar4 = FUN_0070c664(plVar5,&local_80);
    piVar9 = &DAT_0148bbe8;
    if (iVar4 != (int)plVar5[1]) {
      piVar9 = (int *)(*plVar5 + (long)iVar4 * 0x28 + 0x10);
    }
    piVar7 = piVar9 + 2;
    if (*piVar9 != 2) {
      piVar7 = (int *)&DAT_0148bbd8;
    }
    if (piVar7[2] != 0) {
      piVar9 = *(int **)piVar7;
      piVar7 = piVar9 + (long)piVar7[2] * 6;
      do {
        local_a8 = 0;
        local_a4[0] = '\0';
        local_98 = 0;
        local_94[0] = 0;
        local_88 = 0;
        local_84[0] = 0;
        plVar10 = (long *)(piVar9 + 2);
        plVar5 = plVar10;
        if (*piVar9 != 3) {
          plVar5 = &DAT_0148bc00;
        }
        local_80 = "_identity";
        local_78 = 9;
                    /* try { // try from 009485d8 to 009485e3 has its CatchHandler @ 009488cc */
        local_b0 = local_a4;
        local_a0 = local_94;
        local_90 = local_84;
        iVar4 = FUN_0070c664(plVar5,&local_80);
        piVar1 = &DAT_0148bbe8;
        if (iVar4 != (int)plVar5[1]) {
          piVar1 = (int *)(*plVar5 + (long)iVar4 * 0x28 + 0x10);
        }
        plVar5 = (long *)(piVar1 + 2);
        if (*piVar1 != 3) {
          plVar5 = &DAT_0148bc00;
        }
        local_c0 = &DAT_00286a4e;
        local_b8 = 2;
                    /* try { // try from 00948620 to 0094866b has its CatchHandler @ 009488d8 */
        iVar4 = FUN_0070c664(plVar5,&local_c0);
        piVar1 = &DAT_0148bbe8;
        if (iVar4 != (int)plVar5[1]) {
          piVar1 = (int *)(*plVar5 + (long)iVar4 * 0x28 + 0x10);
        }
        piVar2 = piVar1 + 2;
        if (*piVar1 != 1) {
          piVar2 = (int *)&DAT_0148bc10;
        }
        FUN_0121cbc8(&local_b0,piVar2,0,0x7fffffff);
        plVar5 = plVar10;
        if (*piVar9 != 3) {
          plVar5 = &DAT_0148bc00;
        }
        local_80 = "externalUserId";
        local_78 = 0xe;
                    /* try { // try from 00948694 to 009486df has its CatchHandler @ 009488d4 */
        iVar4 = FUN_0070c664(plVar5,&local_80);
        piVar1 = &DAT_0148bbe8;
        if (iVar4 != (int)plVar5[1]) {
          piVar1 = (int *)(*plVar5 + (long)iVar4 * 0x28 + 0x10);
        }
        piVar2 = piVar1 + 2;
        if (*piVar1 != 1) {
          piVar2 = (int *)&DAT_0148bc10;
        }
        FUN_0121cbc8(&local_a0,piVar2,0,0x7fffffff);
        if (*piVar9 != 3) {
          plVar10 = &DAT_0148bc00;
        }
        local_80 = "displayName";
        local_78 = 0xb;
                    /* try { // try from 00948704 to 0094874f has its CatchHandler @ 009488d0 */
        iVar4 = FUN_0070c664(plVar10,&local_80);
        piVar1 = &DAT_0148bbe8;
        if (iVar4 != (int)plVar10[1]) {
          piVar1 = (int *)(*plVar10 + (long)iVar4 * 0x28 + 0x10);
        }
        piVar2 = piVar1 + 2;
        if (*piVar1 != 1) {
          piVar2 = (int *)&DAT_0148bc10;
        }
        FUN_0121cbc8(&local_90,piVar2,0,0x7fffffff);
        lVar3 = local_70;
        lVar8 = (long)(int)local_68;
        if ((int)local_68 == local_68._4_4_) {
                    /* try { // try from 00948544 to 0094855b has its CatchHandler @ 009488c8 */
          FUN_009544f0(&local_70,local_68 & 0xffffffff,0,&local_b0,1);
        }
        else {
                    /* try { // try from 0094876c to 0094877f has its CatchHandler @ 009488c8 */
          FUN_0121c350(local_70 + lVar8 * 0x30,&local_b0,0,0x7fffffff);
                    /* try { // try from 009487a8 to 009487bb has its CatchHandler @ 009488b8 */
          FUN_0121c350(lVar3 + lVar8 * 0x30 + 0x10,&local_a0,0,0x7fffffff);
                    /* try { // try from 009487c8 to 009487d7 has its CatchHandler @ 009488a8 */
          FUN_0121c350(lVar3 + lVar8 * 0x30 + 0x20,&local_90,0,0x7fffffff);
          local_68 = CONCAT44(local_68._4_4_,(int)local_68 + 1);
        }
        FUN_0121c4d4(&local_90);
        FUN_0121c4d4(&local_a0);
        FUN_0121c4d4(&local_b0);
        piVar9 = piVar9 + 6;
      } while (piVar9 != piVar7);
    }
                    /* try { // try from 0094880c to 00948817 has its CatchHandler @ 00948890 */
    (**(code **)**(undefined8 **)(param_3 + 0x28))
              (*(undefined8 **)(param_3 + 0x28),param_1,&local_70,1);
  }
  FUN_0085214c(&local_70);
  return;
}

