// rea decompile_all
// name: FUN_00962ca0
// address: 0x962ca0
// body: available
// range: 0x962ca0-0x9631ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00962ca0(long param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  void *pvVar8;
  undefined **ppuVar9;
  int *piVar10;
  long lVar11;
  undefined4 *puVar12;
  void *pvVar13;
  undefined4 *puVar14;
  ulong uVar15;
  long lVar16;
  void *local_90;
  char *local_88;
  undefined4 local_80;
  void *local_78;
  undefined4 *local_70;
  int local_68;
  undefined **local_60;
  undefined8 uStack_58;
  
  puVar12 = (undefined4 *)*param_2;
  puVar14 = &DAT_002bc31a;
  if (puVar12 != (undefined4 *)0x0) {
    puVar14 = puVar12;
  }
  if ((puVar12[-1] == 10) && (iVar1 = memcmp(puVar14,"dialAction",10), iVar1 == 0)) {
    plVar5 = (long *)FUN_00999db8(param_2);
    if (*(int *)(*plVar5 + -4) == 0) {
      FUN_008bf0fc(&local_60,0x10);
                    /* try { // try from 00962d28 to 00962d2f has its CatchHandler @ 00963208 */
      local_70 = (undefined4 *)FUN_0121b69c(&local_60);
                    /* try { // try from 00962d34 to 00962d3f has its CatchHandler @ 009631d0 */
      FUN_00999df4(param_2,&local_70);
      if (local_70[-1] != 0) {
        puVar14 = local_70 + -2;
        iVar1 = FUN_013a0a00(0xffffffff,puVar14);
        if (iVar1 == 1) {
          operator_delete__(puVar14);
        }
      }
      FUN_0121c4d4(&local_60);
    }
    puVar6 = (undefined8 *)FUN_00999db8(param_2);
    ppuVar9 = (undefined **)*puVar6;
    local_60 = (undefined **)&DAT_002bc31a;
    if (ppuVar9 != (undefined **)0x0) {
      local_60 = ppuVar9;
    }
    uStack_58 = CONCAT44(uStack_58._4_4_,*(undefined4 *)((long)ppuVar9 + -4));
    FUN_0121c414(&local_70,&local_60);
    uVar3 = *(uint *)(param_1 + 0x78);
    if (uVar3 != 0) {
      lVar16 = 0;
      uVar15 = 0;
      do {
                    /* try { // try from 00962dd0 to 00962dd3 has its CatchHandler @ 00963258 */
        puVar6 = (undefined8 *)FUN_00999db8(*(undefined8 *)(*(long *)(param_1 + 0x70) + uVar15 * 8))
        ;
        puVar12 = (undefined4 *)*puVar6;
        iVar1 = puVar12[-1];
        puVar14 = &DAT_002bc31a;
        if (puVar12 != (undefined4 *)0x0) {
          puVar14 = puVar12;
        }
        puVar12 = &DAT_002bc31a;
        if (local_70 != (undefined4 *)0x0) {
          puVar12 = local_70;
        }
        if ((iVar1 == local_68) &&
           ((iVar1 == 0 || (iVar1 = memcmp(puVar14,puVar12,(long)iVar1), iVar1 == 0)))) {
          FUN_0121c4d4(&local_70);
          uVar3 = (uint)uVar15;
          if (uVar3 == 0xffffffff) goto LAB_00962eb8;
          iVar1 = FUN_00961f64(*(undefined8 *)(*(long *)(param_1 + 0x70) + (lVar16 >> 0x1d)));
          iVar2 = FUN_00961f64(param_2);
          if (iVar2 < iVar1) goto LAB_00962d00;
          lVar16 = lVar16 >> 0x20;
          local_88 = "action";
          local_80 = 6;
          lVar7 = FUN_008f6710(param_2 + 4,&local_88);
          piVar10 = *(int **)(lVar7 + 8);
          if (piVar10[-1] == 0) {
            local_60 = &PTR_LAB_013b7b70;
            FUN_00998760(*(undefined8 *)(*(long *)(param_1 + 0x70) + lVar16 * 8),param_2,&local_60);
            FUN_0096326c(param_1,uVar15 & 0xffffffff);
            goto LAB_009630c0;
          }
          if ((piVar10[-1] == 6) && (*piVar10 == 0x6f6d6572 && (short)piVar10[1] == 0x6576)) {
            lVar7 = (long)(int)(uVar3 + 1);
            do {
              lVar7 = lVar7 + -1;
              lVar11 = *(long *)(param_1 + 0x70);
              pvVar13 = *(void **)(lVar11 + lVar7 * 8);
              if (pvVar13 != (void *)0x0) {
                FUN_0122c6f4(pvVar13);
                operator_delete(pvVar13);
                lVar11 = *(long *)(param_1 + 0x70);
              }
              *(undefined8 *)(lVar11 + lVar7 * 8) = 0;
            } while (lVar16 < lVar7);
            local_70 = (undefined4 *)(*(long *)(param_1 + 0x70) + lVar16 * 8);
            local_60 = (undefined **)(*(long *)(param_1 + 0x70) + (long)(int)(uVar3 + 1) * 8);
            local_68 = *(int *)(param_1 + 0x78) - uVar3;
            uStack_58._0_4_ = ~uVar3 + *(int *)(param_1 + 0x78);
            FUN_00964014(&local_70,&local_60);
            local_60 = (undefined **)0x2bfe41;
            uStack_58 = CONCAT44(uStack_58._4_4_,5);
            *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + -1;
            lVar16 = FUN_0081a9b4(param_1 + 0x38,&local_60);
            FUN_0122b888(&local_90,lVar16 + 0x10,uVar15 & 0xffffffff);
            if (local_90 != (void *)0x0) {
              FUN_0122c6f4(local_90);
              operator_delete(local_90);
            }
            return 1;
          }
          goto LAB_00962d00;
        }
        uVar15 = uVar15 + 1;
        lVar16 = lVar16 + 0x100000000;
      } while (uVar3 != uVar15);
    }
    FUN_0121c4d4(&local_70);
LAB_00962eb8:
    uStack_58 = 3;
    local_60 = (undefined **)&DAT_0029bc3a;
    uVar3 = FUN_0122bc3c(param_2 + 2,&local_60,0xffffffff);
    if (((int)uVar3 < 0) || (lVar16 = *(long *)(param_2[2] + (ulong)uVar3 * 8), lVar16 == 0)) {
      lVar16 = FUN_0122c33c();
    }
    pvVar13 = *(void **)(lVar16 + 8);
    if (((*(int *)((long)pvVar13 + -4) == 0) ||
        (FUN_013a0a00(1,(long)pvVar13 + -8), *(int *)((long)pvVar13 + -4) != 5)) ||
       (iVar1 = memcmp(pvVar13,"front",5), iVar1 != 0)) {
      local_60 = (undefined **)0x2bfe41;
      uStack_58 = CONCAT44(uStack_58._4_4_,5);
                    /* try { // try from 00963004 to 0096301f has its CatchHandler @ 00963224 */
      lVar16 = FUN_0081a9b4(param_1 + 0x38,&local_60);
      FUN_0122b374(lVar16 + 0x10,param_2);
      pvVar8 = operator_new(0x30);
                    /* try { // try from 00963024 to 0096302b has its CatchHandler @ 00963214 */
      FUN_0122c3d4(pvVar8,param_2);
      iVar1 = *(int *)(param_1 + 0x78);
      if (iVar1 == *(int *)(param_1 + 0x7c)) {
        local_78 = pvVar8;
                    /* try { // try from 00963044 to 00963053 has its CatchHandler @ 009631bc */
        FUN_009638f0(param_1 + 0x70,(long)iVar1,0,pvVar8,1);
      }
      else {
        *(void **)(*(long *)(param_1 + 0x70) + (long)iVar1 * 8) = pvVar8;
        *(int *)(param_1 + 0x78) = iVar1 + 1;
      }
      local_78 = (void *)0xffffffffffffffff;
      iVar1 = *(int *)((long)pvVar13 + -4);
    }
    else {
      local_60 = (undefined **)0x2bfe41;
      uStack_58 = CONCAT44(uStack_58._4_4_,5);
                    /* try { // try from 00962f4c to 00962f6b has its CatchHandler @ 00963224 */
      lVar16 = FUN_0081a9b4(param_1 + 0x38,&local_60);
      FUN_0122b674(lVar16 + 0x10,0,param_2);
      pvVar8 = operator_new(0x30);
                    /* try { // try from 00962f70 to 00962f77 has its CatchHandler @ 009631cc */
      FUN_0122c3d4(pvVar8,param_2);
      if (*(int *)(param_1 + 0x78) < *(int *)(param_1 + 0x7c)) {
                    /* try { // try from 00962f8c to 00962f9f has its CatchHandler @ 009631ac */
        FUN_00963a90(param_1 + 0x70,0,0,pvVar8,1);
      }
      else {
                    /* try { // try from 0096307c to 0096308f has its CatchHandler @ 009631ac */
        FUN_009638f0(param_1 + 0x70,0,0,pvVar8,1);
      }
      iVar1 = *(int *)((long)pvVar13 + -4);
    }
    if (iVar1 != 0) {
      iVar1 = FUN_013a0a00(0xffffffff,(void *)((long)pvVar13 + -8));
      if (iVar1 == 1) {
        operator_delete__((void *)((long)pvVar13 + -8));
      }
    }
LAB_009630c0:
    uVar4 = 1;
  }
  else {
LAB_00962d00:
    uVar4 = 0;
  }
  return uVar4;
}

