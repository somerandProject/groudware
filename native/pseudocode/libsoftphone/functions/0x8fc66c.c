// rea decompile_all
// name: FUN_008fc66c
// address: 0x8fc66c
// body: available
// range: 0x8fc66c-0x8fcc43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_008fc66c(long param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  void *pvVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  void *pvVar11;
  undefined4 *puVar12;
  ulong uVar13;
  long lVar14;
  void *local_a0;
  char *local_98;
  undefined4 local_90;
  void *local_88;
  char *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  int local_68;
  undefined **local_60;
  undefined8 uStack_58;
  
  puVar10 = (undefined4 *)*param_2;
  puVar12 = &DAT_002bc31a;
  if (puVar10 != (undefined4 *)0x0) {
    puVar12 = puVar10;
  }
  if ((puVar10[-1] == 4) && (iVar1 = memcmp(puVar12,&DAT_0027e523,4), iVar1 == 0)) {
    plVar4 = (long *)FUN_00999db8(param_2);
    if (*(int *)(*plVar4 + -4) == 0) {
      FUN_008bf0fc(&local_60,0x10);
                    /* try { // try from 008fc6f4 to 008fc6fb has its CatchHandler @ 008fcc9c */
      local_70 = (undefined4 *)FUN_0121b69c(&local_60);
                    /* try { // try from 008fc700 to 008fc70b has its CatchHandler @ 008fcc68 */
      FUN_00999df4(param_2,&local_70);
      if (local_70[-1] != 0) {
        puVar12 = local_70 + -2;
        iVar1 = FUN_013a0a00(0xffffffff,puVar12);
        if (iVar1 == 1) {
          operator_delete__(puVar12);
        }
      }
      FUN_0121c4d4(&local_60);
    }
    puVar5 = (undefined8 *)FUN_00999db8(param_2);
    puVar10 = (undefined4 *)*puVar5;
    puVar12 = &DAT_002bc31a;
    if (puVar10 != (undefined4 *)0x0) {
      puVar12 = puVar10;
    }
    if (0 < *(int *)(param_1 + 0x38)) {
      lVar14 = 0;
      uVar13 = 0;
      iVar1 = puVar10[-1];
      do {
        puVar5 = (undefined8 *)FUN_00999db8(*(undefined8 *)(*(long *)(param_1 + 0x30) + uVar13 * 8))
        ;
        puVar8 = (undefined4 *)*puVar5;
        puVar10 = &DAT_002bc31a;
        if (puVar8 != (undefined4 *)0x0) {
          puVar10 = puVar8;
        }
        if (puVar8[-1] == iVar1) {
          if (iVar1 != 0) {
            iVar2 = memcmp(puVar10,puVar12,(long)iVar1);
            if (iVar2 != 0) goto LAB_008fc770;
          }
          uVar3 = (uint)uVar13;
          if (uVar3 != 0xffffffff) {
            iVar1 = FUN_008fa60c(*(undefined8 *)(*(long *)(param_1 + 0x30) + uVar13 * 8));
            iVar2 = FUN_008fa60c(param_2);
            if (iVar2 < iVar1) {
              return 0;
            }
            local_98 = "action";
            local_90 = 6;
            lVar6 = FUN_008f6710(param_2 + 4,&local_98);
            piVar9 = *(int **)(lVar6 + 8);
            if (piVar9[-1] == 0) {
              local_60 = &PTR_LAB_013b7b70;
              FUN_00998760(*(undefined8 *)(*(long *)(param_1 + 0x30) + uVar13 * 8),param_2,&local_60
                          );
              FUN_008fccf0(param_1,uVar13 & 0xffffffff);
              return 1;
            }
            if (piVar9[-1] != 6) {
              return 0;
            }
            if (*piVar9 != 0x6f6d6572 || (short)piVar9[1] != 0x6576) {
              return 0;
            }
            lVar6 = *(long *)(param_1 + 0x30);
            pvVar11 = *(void **)(lVar6 + uVar13 * 8);
            if (pvVar11 != (void *)0x0) {
              FUN_0122c6f4(pvVar11);
              operator_delete(pvVar11);
              lVar6 = *(long *)(param_1 + 0x30);
            }
            *(undefined8 *)(lVar6 + uVar13 * 8) = 0;
            local_70 = (undefined4 *)(*(long *)(param_1 + 0x30) - lVar14);
            local_68 = *(int *)(param_1 + 0x38) - uVar3;
            local_60 = (undefined **)(local_70 + 2);
            uStack_58._0_4_ = ~uVar3 + *(int *)(param_1 + 0x38);
            FUN_008fcfd4(&local_70,&local_60);
            local_60 = (undefined **)0x27b3e2;
            uStack_58._0_4_ = 5;
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
            lVar14 = FUN_0081a9b4(*(long *)(param_1 + 8) + 0x38,&local_60);
            local_68 = *(undefined4 *)(param_1 + 0x18);
            local_70 = &DAT_002bc31a;
            if (*(undefined4 **)(param_1 + 0x10) != (undefined4 *)0x0) {
              local_70 = *(undefined4 **)(param_1 + 0x10);
            }
            lVar14 = FUN_0081a9b4(lVar14 + 0x10,&local_70);
            uStack_58 = CONCAT44(uStack_58._4_4_,5);
            local_60 = (undefined **)0x2bfe41;
            lVar14 = FUN_0081a9b4(lVar14 + 0x10,&local_60);
            FUN_0122b888(&local_a0,lVar14 + 0x10,uVar13 & 0xffffffff);
            if (local_a0 != (void *)0x0) {
              FUN_0122c6f4(local_a0);
              operator_delete(local_a0);
            }
            return 1;
          }
          break;
        }
LAB_008fc770:
        uVar13 = uVar13 + 1;
        lVar14 = lVar14 + -8;
      } while ((long)uVar13 < (long)*(int *)(param_1 + 0x38));
    }
    local_80 = "action";
    local_78 = 6;
    lVar14 = FUN_008f6710(param_2 + 4,&local_80);
    piVar9 = *(int **)(lVar14 + 8);
    if ((piVar9[-1] != 6) || (*piVar9 != 0x6f6d6572 || (short)piVar9[1] != 0x6576)) {
      uStack_58 = 3;
      local_60 = (undefined **)&DAT_0029bc3a;
      uVar3 = FUN_0122bc3c(param_2 + 2,&local_60,0xffffffff);
      if (((int)uVar3 < 0) || (lVar14 = *(long *)(param_2[2] + (ulong)uVar3 * 8), lVar14 == 0)) {
        lVar14 = FUN_0122c33c();
      }
      pvVar11 = *(void **)(lVar14 + 8);
      if (((*(int *)((long)pvVar11 + -4) == 0) ||
          (FUN_013a0a00(1,(long)pvVar11 + -8), *(int *)((long)pvVar11 + -4) != 5)) ||
         (iVar1 = memcmp(pvVar11,"front",5), iVar1 != 0)) {
        uStack_58._0_4_ = 5;
        local_60 = (undefined **)0x27b3e2;
                    /* try { // try from 008fcaf4 to 008fcb53 has its CatchHandler @ 008fccbc */
        lVar14 = FUN_0081a9b4(*(long *)(param_1 + 8) + 0x38,&local_60);
        local_68 = *(undefined4 *)(param_1 + 0x18);
        local_70 = &DAT_002bc31a;
        if (*(undefined4 **)(param_1 + 0x10) != (undefined4 *)0x0) {
          local_70 = *(undefined4 **)(param_1 + 0x10);
        }
        lVar14 = FUN_0081a9b4(lVar14 + 0x10,&local_70);
        local_60 = (undefined **)0x2bfe41;
        uStack_58 = CONCAT44(uStack_58._4_4_,5);
        lVar14 = FUN_0081a9b4(lVar14 + 0x10,&local_60);
        FUN_0122b374(lVar14 + 0x10,param_2);
        pvVar7 = operator_new(0x30);
                    /* try { // try from 008fcb58 to 008fcb5f has its CatchHandler @ 008fccac */
        FUN_0122c3d4(pvVar7,param_2);
        iVar1 = *(int *)(param_1 + 0x38);
        if (iVar1 == *(int *)(param_1 + 0x3c)) {
          local_88 = pvVar7;
                    /* try { // try from 008fcb78 to 008fcb87 has its CatchHandler @ 008fcc54 */
          FUN_008fd434(param_1 + 0x30,(long)iVar1,0,pvVar7,1);
        }
        else {
          *(void **)(*(long *)(param_1 + 0x30) + (long)iVar1 * 8) = pvVar7;
          *(int *)(param_1 + 0x38) = iVar1 + 1;
        }
        local_88 = (void *)0xffffffffffffffff;
        iVar1 = *(int *)((long)pvVar11 + -4);
      }
      else {
        uStack_58._0_4_ = 5;
        local_60 = (undefined **)0x27b3e2;
                    /* try { // try from 008fca2c to 008fca8f has its CatchHandler @ 008fccbc */
        lVar14 = FUN_0081a9b4(*(long *)(param_1 + 8) + 0x38,&local_60);
        local_68 = *(undefined4 *)(param_1 + 0x18);
        local_70 = &DAT_002bc31a;
        if (*(undefined4 **)(param_1 + 0x10) != (undefined4 *)0x0) {
          local_70 = *(undefined4 **)(param_1 + 0x10);
        }
        lVar14 = FUN_0081a9b4(lVar14 + 0x10,&local_70);
        local_60 = (undefined **)0x2bfe41;
        uStack_58 = CONCAT44(uStack_58._4_4_,5);
        lVar14 = FUN_0081a9b4(lVar14 + 0x10,&local_60);
        FUN_0122b674(lVar14 + 0x10,0,param_2);
        pvVar7 = operator_new(0x30);
                    /* try { // try from 008fca94 to 008fca9b has its CatchHandler @ 008fcc64 */
        FUN_0122c3d4(pvVar7,param_2);
        if (*(int *)(param_1 + 0x38) < *(int *)(param_1 + 0x3c)) {
                    /* try { // try from 008fcab0 to 008fcac3 has its CatchHandler @ 008fcc44 */
          FUN_008fd0e8(param_1 + 0x30,0,0,pvVar7,1);
        }
        else {
                    /* try { // try from 008fcbb0 to 008fcbc3 has its CatchHandler @ 008fcc44 */
          FUN_008fd434(param_1 + 0x30,0,0,pvVar7,1);
        }
        iVar1 = *(int *)((long)pvVar11 + -4);
      }
      if (iVar1 != 0) {
        iVar1 = FUN_013a0a00(0xffffffff,(void *)((long)pvVar11 + -8));
        if (iVar1 == 1) {
          operator_delete__((void *)((long)pvVar11 + -8));
        }
      }
      return 1;
    }
  }
  return 0;
}

