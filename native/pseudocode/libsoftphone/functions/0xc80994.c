// rea decompile_all
// name: FUN_00c80994
// address: 0xc80994
// body: available
// range: 0xc80994-0xc80df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c80994(undefined8 param_1,long param_2,long *param_3)

{
  void *pvVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 *puVar7;
  int *piVar8;
  long *plVar9;
  int *piVar10;
  undefined **local_110;
  undefined8 local_108;
  char *local_100;
  undefined4 local_f8;
  undefined4 *local_f0;
  undefined4 local_e8;
  undefined *local_e0;
  undefined4 local_d8;
  undefined4 *local_d0;
  undefined4 local_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined **local_b0;
  undefined4 local_a8 [4];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  void *local_78;
  undefined8 local_70;
  
  local_78 = (void *)0x0;
  local_70 = 0;
  local_a8[0] = 9;
  local_b0 = (undefined **)0x2b9849;
                    /* try { // try from 00c809d4 to 00c809df has its CatchHandler @ 00c80e0c */
  iVar2 = FUN_0070c664(param_3,&local_b0);
  if (iVar2 == (int)param_3[1]) {
LAB_00c809ec:
    uVar5 = 0;
  }
  else {
    local_b0 = (undefined **)0x2b9849;
    local_a8[0] = 9;
                    /* try { // try from 00c80a08 to 00c80a17 has its CatchHandler @ 00c80e08 */
    uVar5 = FUN_0070c664(param_3,&local_b0);
    piVar8 = &DAT_0148bbe8;
    if ((int)uVar5 != (int)param_3[1]) {
      piVar8 = (int *)(*param_3 + (long)(int)uVar5 * 0x28 + 0x10);
    }
    piVar10 = piVar8 + 2;
    if (*piVar8 != 2) {
      piVar10 = (int *)&DAT_0148bbd8;
    }
    if (piVar10[2] != 0) {
      piVar8 = *(int **)piVar10;
      piVar10 = piVar8 + (long)piVar10[2] * 6;
      do {
        plVar9 = (long *)(piVar8 + 2);
        if (*piVar8 == 3) {
                    /* try { // try from 00c80adc to 00c80ae3 has its CatchHandler @ 00c80e48 */
          uVar3 = FUN_00c80eb8(uVar5,plVar9);
          if ((uVar3 & 1) == 0) goto LAB_00c809ec;
          local_b0 = (undefined **)0x27371e;
          local_a8[0] = 0xc;
                    /* try { // try from 00c80afc to 00c80b07 has its CatchHandler @ 00c80e44 */
          iVar2 = FUN_0070c664(plVar9,&local_b0);
          plVar6 = (long *)0x0;
          lVar4 = *plVar9 + (long)iVar2 * 0x28;
          if ((iVar2 != piVar8[4]) && (plVar6 = (long *)(lVar4 + 0x18), *(int *)(lVar4 + 0x10) != 3)
             ) {
            plVar6 = (long *)0x0;
          }
          local_b8 = *(undefined4 *)(param_2 + 0x10);
          local_c0 = &DAT_002bc31a;
          if (*(undefined4 **)(param_2 + 8) != (undefined4 *)0x0) {
            local_c0 = *(undefined4 **)(param_2 + 8);
          }
          local_e0 = &DAT_0028ce4e;
          local_d8 = 4;
                    /* try { // try from 00c80b64 to 00c80b6f has its CatchHandler @ 00c80e40 */
          iVar2 = FUN_0070c664(plVar6,&local_e0);
          lVar4 = *plVar6 + (long)iVar2 * 0x28;
          puVar7 = (undefined8 *)(lVar4 + 0x18);
          if (*(int *)(lVar4 + 0x10) != 1) {
            puVar7 = (undefined8 *)0x0;
          }
          local_100 = "address";
          local_c8 = *(undefined4 *)(puVar7 + 1);
          local_d0 = &DAT_002bc31a;
          if ((undefined4 *)*puVar7 != (undefined4 *)0x0) {
            local_d0 = (undefined4 *)*puVar7;
          }
          local_f8 = 7;
                    /* try { // try from 00c80bb8 to 00c80c0b has its CatchHandler @ 00c80e4c */
          iVar2 = FUN_0070c664(plVar6,&local_100);
          lVar4 = *plVar6 + (long)iVar2 * 0x28;
          puVar7 = (undefined8 *)(lVar4 + 0x18);
          if (*(int *)(lVar4 + 0x10) != 1) {
            puVar7 = (undefined8 *)0x0;
          }
          local_e8 = *(undefined4 *)(puVar7 + 1);
          local_f0 = &DAT_002bc31a;
          if ((undefined4 *)*puVar7 != (undefined4 *)0x0) {
            local_f0 = (undefined4 *)*puVar7;
          }
          FUN_00c80ffc(&local_b0,&local_c0,&local_d0,&local_f0);
          pvVar1 = local_78;
          lVar4 = (long)(int)local_70;
          if ((int)local_70 == local_70._4_4_) {
                    /* try { // try from 00c80a84 to 00c80a9b has its CatchHandler @ 00c80e30 */
            FUN_00c82b5c(&local_78,local_70 & 0xffffffff,0,&local_b0,1);
          }
          else {
            puVar7 = (undefined8 *)((long)local_78 + lVar4 * 0x38);
            *puVar7 = &PTR_FUN_013e2570;
                    /* try { // try from 00c80c30 to 00c80c43 has its CatchHandler @ 00c80e30 */
            FUN_0121c350(puVar7 + 1,local_a8,0,0x7fffffff);
                    /* try { // try from 00c80c50 to 00c80c63 has its CatchHandler @ 00c80e20 */
            FUN_0121c350((long)pvVar1 + lVar4 * 0x38 + 0x18,auStack_98,0,0x7fffffff);
                    /* try { // try from 00c80c6c to 00c80c7b has its CatchHandler @ 00c80e10 */
            FUN_0121c350((long)pvVar1 + lVar4 * 0x38 + 0x28,auStack_88,0,0x7fffffff);
            local_70 = CONCAT44(local_70._4_4_,(int)local_70 + 1);
          }
          local_b0 = &PTR_FUN_013e2570;
          FUN_0121c4d4(auStack_88);
          FUN_0121c4d4(auStack_98);
          uVar5 = FUN_0121c4d4(local_a8);
        }
        piVar8 = piVar8 + 6;
      } while (piVar8 != piVar10);
    }
                    /* try { // try from 00c80c90 to 00c80c9b has its CatchHandler @ 00c80e04 */
    FUN_00c831d8(&local_110,&local_78);
    local_b0 = local_110;
    local_a8[0] = (int)local_108;
                    /* try { // try from 00c80cb0 to 00c80cb7 has its CatchHandler @ 00c80df4 */
    FUN_00c81538(param_2 + 0x68,&local_b0);
    if ((int)local_108 != 0) {
      iVar2 = (int)local_108 + -1;
      local_108 = CONCAT44(local_108._4_4_,iVar2);
      (**(code **)local_110[(long)iVar2 * 7])();
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        lVar4 = (long)(int)local_108;
        local_108._4_4_ = (int)((ulong)local_108 >> 0x20);
        local_108 = CONCAT44(local_108._4_4_,(int)(lVar4 + -1));
        (**(code **)local_110[(lVar4 + -1) * 7])();
      }
    }
    if (local_108._4_4_ != 0) {
      memset(local_110,0,(long)local_108._4_4_ * 0x38);
    }
    if (local_110 != (undefined **)0x0) {
      operator_delete__(local_110);
    }
    uVar5 = 1;
    local_110 = (undefined **)0xffffffffffffffff;
    local_108 = 0x3fffffff7fffffff;
  }
  if ((int)local_70 != 0) {
    iVar2 = (int)local_70 + -1;
    local_70._4_4_ = (int)(local_70 >> 0x20);
    local_70 = CONCAT44(local_70._4_4_,iVar2);
    (*(code *)**(undefined8 **)((long)local_78 + (long)iVar2 * 0x38))();
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar4 = (long)(int)local_70;
      local_70._4_4_ = (int)(local_70 >> 0x20);
      local_70 = CONCAT44(local_70._4_4_,(int)(lVar4 + -1));
      (*(code *)**(undefined8 **)((long)local_78 + (lVar4 + -1) * 0x38))();
    }
  }
  if (local_70._4_4_ != 0) {
    memset(local_78,0,(long)local_70._4_4_ * 0x38);
  }
  if (local_78 != (void *)0x0) {
    operator_delete__(local_78);
  }
  return uVar5;
}

