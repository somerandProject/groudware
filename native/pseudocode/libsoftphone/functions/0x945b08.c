// rea decompile_all
// name: FUN_00945b08
// address: 0x945b08
// body: available
// range: 0x945b08-0x9460e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00945b08(undefined8 param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  long *plVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  long *plVar6;
  ulong uVar7;
  short *psVar8;
  long lVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  long *plVar13;
  char *local_f8;
  undefined4 local_f0;
  double local_e8;
  char *local_e0;
  undefined1 *local_d8;
  undefined4 local_d0;
  undefined1 local_cc [4];
  double local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  void *local_a0;
  undefined8 local_98;
  char *local_90;
  int local_88;
  int local_80 [2];
  undefined6 uStack_78;
  undefined2 local_72;
  undefined6 uStack_70;
  
  local_a0 = (void *)0x0;
  local_98 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  local_a8 = 0;
  local_b0 = 0;
  if (((*(char *)(param_2 + 0x50) == '\0') || (*(int *)(param_2 + 0x70) == 0)) ||
     ((psVar8 = *(short **)(param_2 + 0x68), (char)*psVar8 != '2' &&
      ((*(int *)(param_2 + 0x70) != 3 || (*psVar8 != 0x3033 || (char)psVar8[1] != '4')))))) {
                    /* try { // try from 00946030 to 00946057 has its CatchHandler @ 00946108 */
    FUN_00942660(param_1);
    (**(code **)**(undefined8 **)(param_3 + 0x28))
              (*(undefined8 **)(param_3 + 0x28),param_1,&local_a0,&local_c0,0);
  }
  else {
                    /* try { // try from 00945b5c to 00945b63 has its CatchHandler @ 00946104 */
    plVar6 = (long *)FUN_00b63c1c(param_2);
    local_e0 = "_embedded";
    local_d8 = (undefined1 *)CONCAT44(local_d8._4_4_,9);
                    /* try { // try from 00945b7c to 00945b83 has its CatchHandler @ 00946100 */
    iVar5 = FUN_0070c664(plVar6,&local_e0);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar6[1]) {
      piVar12 = (int *)(*plVar6 + (long)iVar5 * 0x28 + 0x10);
    }
    plVar2 = (long *)(piVar12 + 2);
    if (*piVar12 != 3) {
      plVar2 = &DAT_0148bc00;
    }
    local_88 = 0xc;
    local_90 = "joinAttempts";
                    /* try { // try from 00945bdc to 00945be7 has its CatchHandler @ 009460fc */
    iVar5 = FUN_0070c664(plVar2,&local_90);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar2[1]) {
      piVar12 = (int *)(*plVar2 + (long)iVar5 * 0x28 + 0x10);
    }
    piVar11 = piVar12 + 2;
    if (*piVar12 != 2) {
      piVar11 = (int *)&DAT_0148bbd8;
    }
    if (piVar11[2] != 0) {
      piVar12 = *(int **)piVar11;
      piVar11 = piVar12 + (long)piVar11[2] * 6;
      do {
        local_e0 = (char *)0x0;
        local_d0 = 0;
        local_cc[0] = 0;
        local_c8 = 0.0;
        plVar13 = (long *)(piVar12 + 2);
        local_88 = 9;
        plVar2 = plVar13;
        if (*piVar12 != 3) {
          plVar2 = &DAT_0148bc00;
        }
        local_90 = "meetingId";
                    /* try { // try from 00945ca0 to 00945cab has its CatchHandler @ 00946114 */
        local_d8 = local_cc;
        iVar5 = FUN_0070c664(plVar2,&local_90);
        piVar3 = &DAT_0148bbe8;
        if (iVar5 != (int)plVar2[1]) {
          piVar3 = (int *)(*plVar2 + (long)iVar5 * 0x28 + 0x10);
        }
        local_e0 = *(char **)(piVar3 + 2);
        if (*piVar3 != 5) {
          local_e0 = (char *)0x0;
        }
        plVar2 = plVar13;
        if (*piVar12 != 3) {
          plVar2 = &DAT_0148bc00;
        }
        local_90 = "meetingName";
        local_88 = 0xb;
                    /* try { // try from 00945cfc to 00945d3f has its CatchHandler @ 00946118 */
        iVar5 = FUN_0070c664(plVar2,&local_90);
        piVar3 = &DAT_0148bbe8;
        if (iVar5 != (int)plVar2[1]) {
          piVar3 = (int *)(*plVar2 + (long)iVar5 * 0x28 + 0x10);
        }
        piVar4 = piVar3 + 2;
        if (*piVar3 != 1) {
          piVar4 = (int *)&DAT_0148bc10;
        }
        FUN_0121cbc8(&local_d8,piVar4,0,0x7fffffff);
        local_e8 = 0.0;
        local_f0 = 9;
        if (*piVar12 != 3) {
          plVar13 = &DAT_0148bc00;
        }
        local_f8 = "createdAt";
                    /* try { // try from 00945d60 to 00945ddb has its CatchHandler @ 0094611c */
        iVar5 = FUN_0070c664(plVar13,&local_f8);
        piVar3 = &DAT_0148bbe8;
        if (iVar5 != (int)plVar13[1]) {
          piVar3 = (int *)(*plVar13 + (long)iVar5 * 0x28 + 0x10);
        }
        local_80[0] = 0;
        piVar4 = piVar3 + 2;
        if (*piVar3 != 1) {
          piVar4 = (int *)&DAT_0148bc10;
        }
        local_88 = piVar4[2];
        uStack_70 = 0;
        uStack_78 = 0;
        local_72 = 0;
        local_90 = "";
        if (*(char **)piVar4 != (char *)0x0) {
          local_90 = *(char **)piVar4;
        }
        uVar7 = FUN_01222818(&uStack_78,local_80,&local_90);
        if ((uVar7 & 1) != 0) {
          FUN_01237200(&local_e8,&uStack_78);
          local_e8 = local_e8 + (double)(long)local_80[0] * -60.0;
        }
        local_c8 = local_e8;
        if ((int)local_98 == local_98._4_4_) {
                    /* try { // try from 00945c4c to 00945c5f has its CatchHandler @ 00946110 */
          FUN_00954b54(&local_a0,(long)(int)local_98,0,&local_e0,1);
        }
        else {
          puVar1 = (undefined8 *)((long)local_a0 + (long)(int)local_98 * 0x20);
          *puVar1 = local_e0;
                    /* try { // try from 00945e30 to 00945e3f has its CatchHandler @ 00946110 */
          FUN_0121c350(puVar1 + 1,&local_d8,0,0x7fffffff);
          puVar1[3] = local_c8;
          local_98 = CONCAT44(local_98._4_4_,(int)local_98 + 1);
        }
        FUN_0121c4d4(&local_d8);
        piVar12 = piVar12 + 6;
      } while (piVar12 != piVar11);
    }
    local_d8._0_4_ = 5;
    local_e0 = "_page";
                    /* try { // try from 00945e6c to 00945e7b has its CatchHandler @ 009460f8 */
    iVar5 = FUN_0070c664(plVar6,&local_e0);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar6[1]) {
      piVar12 = (int *)(*plVar6 + (long)iVar5 * 0x28 + 0x10);
    }
    plVar6 = (long *)(piVar12 + 2);
    if (*piVar12 != 3) {
      plVar6 = &DAT_0148bc00;
    }
    local_d8._0_4_ = 4;
    local_e0 = "size";
                    /* try { // try from 00945ebc to 00945ec7 has its CatchHandler @ 009460f4 */
    iVar5 = FUN_0070c664(plVar6,&local_e0);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar6[1]) {
      piVar12 = (int *)(*plVar6 + (long)iVar5 * 0x28 + 0x10);
    }
    local_e0 = "totalElements";
    local_c0 = *(undefined8 *)(piVar12 + 2);
    if (*piVar12 != 5) {
      local_c0 = 0;
    }
    local_d8._0_4_ = 0xd;
                    /* try { // try from 00945f08 to 00945f13 has its CatchHandler @ 009460f0 */
    iVar5 = FUN_0070c664(plVar6,&local_e0);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar6[1]) {
      piVar12 = (int *)(*plVar6 + (long)iVar5 * 0x28 + 0x10);
    }
    local_e0 = "totalPages";
    uStack_b8 = *(undefined8 *)(piVar12 + 2);
    if (*piVar12 != 5) {
      uStack_b8 = 0;
    }
    local_d8._0_4_ = 10;
                    /* try { // try from 00945f58 to 00945f63 has its CatchHandler @ 009460ec */
    iVar5 = FUN_0070c664(plVar6,&local_e0);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar6[1]) {
      piVar12 = (int *)(*plVar6 + (long)iVar5 * 0x28 + 0x10);
    }
    local_e0 = "number";
    local_b0 = *(undefined8 *)(piVar12 + 2);
    if (*piVar12 != 5) {
      local_b0 = 0;
    }
    local_d8 = (undefined1 *)CONCAT44(local_d8._4_4_,6);
                    /* try { // try from 00945fa4 to 00945faf has its CatchHandler @ 009460e8 */
    iVar5 = FUN_0070c664(plVar6,&local_e0);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar6[1]) {
      piVar12 = (int *)(*plVar6 + (long)iVar5 * 0x28 + 0x10);
    }
    local_a8 = *(undefined8 *)(piVar12 + 2);
    if (*piVar12 != 5) {
      local_a8 = 0;
    }
                    /* try { // try from 00945ff4 to 00946003 has its CatchHandler @ 009460e4 */
    (**(code **)**(undefined8 **)(param_3 + 0x28))
              (*(undefined8 **)(param_3 + 0x28),param_1,&local_a0,&local_c0,1);
  }
  if ((int)local_98 != 0) {
    uVar7 = (long)(int)local_98 - 1;
    uVar10 = (uint)uVar7;
    local_98 = CONCAT44(local_98._4_4_,uVar10);
    FUN_0121c4d4((long)local_a0 + uVar7 * 0x20 + 8);
    while (uVar10 != 0) {
      lVar9 = (long)(int)local_98;
      local_98._4_4_ = (int)((ulong)local_98 >> 0x20);
      local_98 = CONCAT44(local_98._4_4_,(int)(lVar9 + -1));
      FUN_0121c4d4((long)local_a0 + (lVar9 + -1) * 0x20 + 8);
      uVar10 = (int)uVar7 - 1;
      uVar7 = (ulong)uVar10;
    }
  }
  if (local_98._4_4_ != 0) {
    memset(local_a0,0,(long)local_98._4_4_ << 5);
  }
  if (local_a0 != (void *)0x0) {
    operator_delete__(local_a0);
  }
  return;
}

