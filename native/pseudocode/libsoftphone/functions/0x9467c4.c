// rea decompile_all
// name: FUN_009467c4
// address: 0x9467c4
// body: available
// range: 0x9467c4-0x946dab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009467c4(undefined8 param_1,long param_2,long param_3)

{
  long *plVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  long *plVar5;
  ulong uVar6;
  short *psVar7;
  int *piVar8;
  int *piVar9;
  long *plVar10;
  double local_100;
  char *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined8 local_e0;
  undefined1 *local_d8;
  undefined8 uStack_d0;
  undefined1 *local_c8;
  undefined4 local_c0;
  undefined1 local_bc [4];
  undefined1 *local_b8;
  undefined4 local_b0;
  undefined1 local_ac [4];
  double local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  char *local_90;
  int local_88;
  int local_80 [2];
  undefined6 uStack_78;
  undefined2 local_72;
  undefined6 uStack_70;
  
  local_a0 = 0;
  local_98 = 0;
  if (((*(char *)(param_2 + 0x50) == '\0') || (*(int *)(param_2 + 0x70) == 0)) ||
     ((psVar7 = *(short **)(param_2 + 0x68), (char)*psVar7 != '2' &&
      ((*(int *)(param_2 + 0x70) != 3 || (*psVar7 != 0x3033 || (char)psVar7[1] != '4')))))) {
                    /* try { // try from 00946d44 to 00946d4b has its CatchHandler @ 00946dd0 */
    FUN_00942660(param_1);
    local_e8 = (char *)((long)&local_e0 + 4);
    local_e0 = 0;
                    /* try { // try from 00946d68 to 00946d7b has its CatchHandler @ 00946dc0 */
    (**(code **)**(undefined8 **)(param_3 + 0x28))
              (*(undefined8 **)(param_3 + 0x28),param_1,&local_a0,&local_e8,0);
    FUN_0121c4d4(&local_e8);
  }
  else {
                    /* try { // try from 00946810 to 00946817 has its CatchHandler @ 00946db8 */
    plVar5 = (long *)FUN_00b63c1c(param_2);
    local_e8 = "_embedded";
    local_e0 = CONCAT44(local_e0._4_4_,9);
                    /* try { // try from 00946830 to 00946837 has its CatchHandler @ 00946db4 */
    iVar4 = FUN_0070c664(plVar5,&local_e8);
    piVar9 = &DAT_0148bbe8;
    if (iVar4 != (int)plVar5[1]) {
      piVar9 = (int *)(*plVar5 + (long)iVar4 * 0x28 + 0x10);
    }
    plVar1 = (long *)(piVar9 + 2);
    if (*piVar9 != 3) {
      plVar1 = &DAT_0148bc00;
    }
    local_88 = 0xc;
    local_90 = "chatMessages";
                    /* try { // try from 00946890 to 0094689b has its CatchHandler @ 00946db0 */
    iVar4 = FUN_0070c664(plVar1,&local_90);
    piVar9 = &DAT_0148bbe8;
    if (iVar4 != (int)plVar1[1]) {
      piVar9 = (int *)(*plVar1 + (long)iVar4 * 0x28 + 0x10);
    }
    piVar8 = piVar9 + 2;
    if (*piVar9 != 2) {
      piVar8 = (int *)&DAT_0148bbd8;
    }
    if (piVar8[2] != 0) {
      piVar9 = *(int **)piVar8;
      piVar8 = piVar9 + (long)piVar8[2] * 6;
      do {
        local_e0 = local_e0 & 0xffffff0000000000;
        local_c0 = 0;
        local_bc[0] = 0;
        uStack_d0 = 0;
        local_b0 = 0;
        local_ac[0] = 0;
        local_a8 = 0.0;
        plVar10 = (long *)(piVar9 + 2);
        plVar1 = plVar10;
        if (*piVar9 != 3) {
          plVar1 = &DAT_0148bc00;
        }
        local_90 = "_identity";
        local_88 = 9;
                    /* try { // try from 009469b8 to 009469c3 has its CatchHandler @ 00946ddc */
        local_e8 = (char *)((long)&local_e0 + 4);
        local_d8 = (undefined1 *)((long)&uStack_d0 + 4);
        local_c8 = local_bc;
        local_b8 = local_ac;
        iVar4 = FUN_0070c664(plVar1,&local_90);
        piVar2 = &DAT_0148bbe8;
        if (iVar4 != (int)plVar1[1]) {
          piVar2 = (int *)(*plVar1 + (long)iVar4 * 0x28 + 0x10);
        }
        plVar1 = (long *)(piVar2 + 2);
        if (*piVar2 != 3) {
          plVar1 = &DAT_0148bc00;
        }
        local_f8 = "id";
        local_f0 = 2;
                    /* try { // try from 00946a00 to 00946a43 has its CatchHandler @ 00946dec */
        iVar4 = FUN_0070c664(plVar1,&local_f8);
        piVar2 = &DAT_0148bbe8;
        if (iVar4 != (int)plVar1[1]) {
          piVar2 = (int *)(*plVar1 + (long)iVar4 * 0x28 + 0x10);
        }
        piVar3 = piVar2 + 2;
        if (*piVar2 != 1) {
          piVar3 = (int *)&DAT_0148bc10;
        }
        FUN_0121cbc8(&local_e8,piVar3,0,0x7fffffff);
        plVar1 = plVar10;
        if (*piVar9 != 3) {
          plVar1 = &DAT_0148bc00;
        }
        local_90 = "accountId";
        local_88 = 9;
                    /* try { // try from 00946a64 to 00946aa7 has its CatchHandler @ 00946de8 */
        iVar4 = FUN_0070c664(plVar1,&local_90);
        piVar2 = &DAT_0148bbe8;
        if (iVar4 != (int)plVar1[1]) {
          piVar2 = (int *)(*plVar1 + (long)iVar4 * 0x28 + 0x10);
        }
        piVar3 = piVar2 + 2;
        if (*piVar2 != 1) {
          piVar3 = (int *)&DAT_0148bc10;
        }
        FUN_0121cbc8(&local_d8,piVar3,0,0x7fffffff);
        plVar1 = plVar10;
        if (*piVar9 != 3) {
          plVar1 = &DAT_0148bc00;
        }
        local_90 = "displayName";
        local_88 = 0xb;
                    /* try { // try from 00946ac8 to 00946b0b has its CatchHandler @ 00946de4 */
        iVar4 = FUN_0070c664(plVar1,&local_90);
        piVar2 = &DAT_0148bbe8;
        if (iVar4 != (int)plVar1[1]) {
          piVar2 = (int *)(*plVar1 + (long)iVar4 * 0x28 + 0x10);
        }
        piVar3 = piVar2 + 2;
        if (*piVar2 != 1) {
          piVar3 = (int *)&DAT_0148bc10;
        }
        FUN_0121cbc8(&local_c8,piVar3,0,0x7fffffff);
        plVar1 = plVar10;
        if (*piVar9 != 3) {
          plVar1 = &DAT_0148bc00;
        }
        local_90 = "content";
        local_88 = 7;
                    /* try { // try from 00946b2c to 00946b6f has its CatchHandler @ 00946de0 */
        iVar4 = FUN_0070c664(plVar1,&local_90);
        piVar2 = &DAT_0148bbe8;
        if (iVar4 != (int)plVar1[1]) {
          piVar2 = (int *)(*plVar1 + (long)iVar4 * 0x28 + 0x10);
        }
        piVar3 = piVar2 + 2;
        if (*piVar2 != 1) {
          piVar3 = (int *)&DAT_0148bc10;
        }
        FUN_0121cbc8(&local_b8,piVar3,0,0x7fffffff);
        local_100 = 0.0;
        if (*piVar9 != 3) {
          plVar10 = &DAT_0148bc00;
        }
        local_f8 = "createdTimestamp";
        local_f0 = 0x10;
                    /* try { // try from 00946b94 to 00946c0f has its CatchHandler @ 00946df0 */
        iVar4 = FUN_0070c664(plVar10,&local_f8);
        piVar2 = &DAT_0148bbe8;
        if (iVar4 != (int)plVar10[1]) {
          piVar2 = (int *)(*plVar10 + (long)iVar4 * 0x28 + 0x10);
        }
        local_80[0] = 0;
        piVar3 = piVar2 + 2;
        if (*piVar2 != 1) {
          piVar3 = (int *)&DAT_0148bc10;
        }
        local_88 = piVar3[2];
        uStack_70 = 0;
        uStack_78 = 0;
        local_72 = 0;
        local_90 = "";
        if (*(char **)piVar3 != (char *)0x0) {
          local_90 = *(char **)piVar3;
        }
        uVar6 = FUN_01222818(&uStack_78,local_80,&local_90);
        if ((uVar6 & 1) != 0) {
          FUN_01237200(&local_100,&uStack_78);
          local_100 = local_100 + (double)(long)local_80[0] * -60.0;
        }
        local_a8 = local_100;
        if ((int)local_98 == local_98._4_4_) {
                    /* try { // try from 0094691c to 0094692f has its CatchHandler @ 00946dd8 */
          FUN_009559e4(&local_a0,local_98 & 0xffffffff,0,&local_e8,1);
        }
        else {
                    /* try { // try from 00946c4c to 00946c57 has its CatchHandler @ 00946dd8 */
          FUN_009558e4(&local_a0,&local_e8);
        }
        FUN_0121c4d4(&local_b8);
        FUN_0121c4d4(&local_c8);
        FUN_0121c4d4(&local_d8);
        FUN_0121c4d4(&local_e8);
        piVar9 = piVar9 + 6;
      } while (piVar9 != piVar8);
    }
    local_e0 = CONCAT44(local_e0._4_4_,5);
    local_e8 = "_page";
                    /* try { // try from 00946c70 to 00946c7f has its CatchHandler @ 00946dac */
    iVar4 = FUN_0070c664(plVar5,&local_e8);
    piVar9 = &DAT_0148bbe8;
    if (iVar4 != (int)plVar5[1]) {
      piVar9 = (int *)(*plVar5 + (long)iVar4 * 0x28 + 0x10);
    }
    plVar5 = (long *)(piVar9 + 2);
    if (*piVar9 != 3) {
      plVar5 = &DAT_0148bc00;
    }
    local_88 = 0xd;
    local_90 = "nextPageStart";
                    /* try { // try from 00946cc0 to 00946d17 has its CatchHandler @ 00946dbc */
    iVar4 = FUN_0070c664(plVar5,&local_90);
    piVar9 = &DAT_0148bbe8;
    if (iVar4 != (int)plVar5[1]) {
      piVar9 = (int *)(*plVar5 + (long)iVar4 * 0x28 + 0x10);
    }
    piVar8 = piVar9 + 2;
    if (*piVar9 != 1) {
      piVar8 = (int *)&DAT_0148bc10;
    }
    (**(code **)**(undefined8 **)(param_3 + 0x28))
              (*(undefined8 **)(param_3 + 0x28),param_1,&local_a0,piVar8,1);
  }
  FUN_00857464(&local_a0);
  return;
}

