// rea decompile_all
// name: FUN_00d401f8
// address: 0xd401f8
// body: available
// range: 0xd401f8-0xd4090b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d401f8(undefined8 *param_1,long param_2,long param_3,long param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  void *pvVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  void *pvVar13;
  ulong uVar14;
  undefined8 local_a0;
  void *local_98;
  undefined8 local_90;
  undefined8 local_88;
  int iStack_80;
  undefined4 uStack_7c;
  ulong local_78;
  short *local_70;
  undefined8 uStack_68;
  
  local_98 = (void *)0x0;
  local_90 = 0;
  iVar3 = *(int *)(param_4 + 0xd0);
  while (iVar3 != 0) {
    uVar14 = (ulong)local_88 >> 0x20;
    local_88 = (short *)CONCAT44((int)uVar14,iVar3 + -1);
    puVar9 = *(undefined8 **)(*(long *)(param_4 + 200) + (long)(iVar3 + -1) * 8);
    *(undefined4 *)(puVar9 + 1) = 0;
    *(undefined1 *)*puVar9 = 0;
                    /* try { // try from 00d40254 to 00d4026b has its CatchHandler @ 00d40978 */
    FUN_0118259c(&local_70,puVar9 + 2);
    FUN_00d618d4(&local_98,&local_70,&local_88);
    iVar3 = (int)local_88;
  }
  iVar3 = *(int *)(param_3 + 0x2a8);
  *param_1 = 0;
  if (iVar3 != 0) {
    uVar14 = 0;
    do {
                    /* try { // try from 00d402a8 to 00d402af has its CatchHandler @ 00d40968 */
      iVar3 = FUN_00d61e9c(&local_98,*(long *)(*(long *)(param_3 + 0x2a0) + uVar14 * 8) + 0x10);
      piVar1 = (int *)((long)local_98 + (long)iVar3 * 0x18 + 0x10);
      if (iVar3 != (int)local_90) {
        lVar11 = *(long *)(*(long *)(param_3 + 0x2a0) + uVar14 * 8);
        lVar12 = *(long *)(*(long *)(param_4 + 200) + (long)*piVar1 * 8);
                    /* try { // try from 00d402e4 to 00d402eb has its CatchHandler @ 00d40954 */
        pvVar4 = operator_new(0x80);
                    /* try { // try from 00d402f0 to 00d402ff has its CatchHandler @ 00d40958 */
        FUN_0121c350(pvVar4,lVar12,0,0x7fffffff);
                    /* try { // try from 00d40308 to 00d4030b has its CatchHandler @ 00d40944 */
        FUN_00d62000((long)pvVar4 + 0x10,lVar12 + 0x10);
        pvVar13 = (void *)*param_1;
        *param_1 = pvVar4;
        if ((pvVar13 != pvVar4) && (pvVar13 != (void *)0x0)) {
          FUN_00d23b74((long)pvVar13 + 0x10);
          FUN_0121c4d4(pvVar13);
          operator_delete(pvVar13);
        }
        if ((*(int *)(lVar11 + 0x28) == 1) &&
           (*(int *)(*(long *)(lVar11 + 0x20) + 8) ==
            (*(int *)((long)pvVar4 + 0x30) - *(int *)((long)pvVar4 + 0x28)) +
            (*(int *)((long)pvVar4 + 0x20) - *(int *)((long)pvVar4 + 0x18)))) {
          lVar12 = lVar11 + 0x30;
                    /* try { // try from 00d40374 to 00d40393 has its CatchHandler @ 00d40940 */
          uVar5 = FUN_01206794(lVar12);
          if (((uVar5 & 1) == 0) &&
             ((uVar5 = FUN_0120683c(lVar12), (uVar5 & 1) == 0 &&
              (uVar5 = FUN_012068f4(lVar12), (uVar5 & 1) == 0)))) {
            iVar3 = *(int *)(lVar11 + 0x38);
            if (iVar3 != 0) {
              local_78 = 0;
              local_88 = (short *)&DAT_002bc31a;
              if (*(short **)(lVar11 + 0x30) != (short *)0x0) {
                local_88 = *(short **)(lVar11 + 0x30);
              }
              uStack_68 = CONCAT44(uStack_7c,iVar3);
                    /* try { // try from 00d403c8 to 00d403df has its CatchHandler @ 00d4093c */
              iStack_80 = iVar3;
              local_70 = local_88;
              uVar5 = FUN_01051e1c(&local_78,0,0x18,&local_70,&local_88);
              if (((uVar5 & 1) == 0) || (iStack_80 != 0)) goto LAB_00d4028c;
              lVar12 = 0;
              if ((int)local_78 != 0) {
                lVar12 = 1L << (local_78 & 0x3f);
              }
              *(long *)((long)pvVar4 + 0x78) = lVar12;
            }
            iVar3 = (int)*(undefined8 *)((long)pvVar4 + 0x20) -
                    (int)*(undefined8 *)((long)pvVar4 + 0x18);
            puVar9 = *(undefined8 **)(lVar11 + 0x20);
            if (iVar3 == 0) {
              uVar5 = 0;
              pvVar13 = (void *)0x0;
            }
            else {
              uVar5 = (ulong)iVar3;
                    /* try { // try from 00d4041c to 00d40423 has its CatchHandler @ 00d40938 */
              pvVar13 = operator_new__(uVar5);
            }
            pvVar7 = *(void **)((long)pvVar4 + 0x38);
            uVar8 = *(undefined8 *)((long)pvVar4 + 0x40);
            *(void **)((long)pvVar4 + 0x38) = pvVar13;
            *(ulong *)((long)pvVar4 + 0x40) = (long)pvVar13 + uVar5;
            iVar3 = (int)uVar8 - (int)pvVar7;
            if (iVar3 != 0) {
              memset(pvVar7,0,(long)iVar3);
            }
            if (pvVar7 != (void *)0x0) {
              operator_delete__(pvVar7);
            }
            iVar3 = (int)*(undefined8 *)((long)pvVar4 + 0x30) -
                    (int)*(undefined8 *)((long)pvVar4 + 0x28);
            if (iVar3 == 0) {
              uVar5 = 0;
              pvVar13 = (void *)0x0;
            }
            else {
              uVar5 = (ulong)iVar3;
                    /* try { // try from 00d40470 to 00d40477 has its CatchHandler @ 00d40934 */
              pvVar13 = operator_new__(uVar5);
            }
            pvVar7 = *(void **)((long)pvVar4 + 0x48);
            uVar8 = *(undefined8 *)((long)pvVar4 + 0x50);
            *(void **)((long)pvVar4 + 0x48) = pvVar13;
            *(ulong *)((long)pvVar4 + 0x50) = (long)pvVar13 + uVar5;
            iVar3 = (int)uVar8 - (int)pvVar7;
            if (iVar3 != 0) {
              memset(pvVar7,0,(long)iVar3);
            }
            if (pvVar7 != (void *)0x0) {
              operator_delete__(pvVar7);
            }
            local_88 = *(short **)((long)pvVar4 + 0x38);
            local_70 = (short *)&DAT_002bc31a;
            if ((short *)*puVar9 != (short *)0x0) {
              local_70 = (short *)*puVar9;
            }
            iStack_80 = *(int *)((long)pvVar4 + 0x40) - (int)local_88;
            uStack_68 = CONCAT44(uStack_68._4_4_,iStack_80);
            uVar5 = FUN_0070e68c(&local_88,&local_70);
            local_88 = *(short **)((long)pvVar4 + 0x48);
            iVar10 = (int)*(undefined8 *)((long)pvVar4 + 0x40) -
                     (int)*(undefined8 *)((long)pvVar4 + 0x38);
            iStack_80 = *(int *)((long)pvVar4 + 0x50) - (int)local_88;
            iVar3 = *(int *)(puVar9 + 1) - iVar10;
            if (iVar3 == iStack_80) {
              puVar2 = &DAT_002bc31a;
              if ((undefined4 *)*puVar9 != (undefined4 *)0x0) {
                puVar2 = (undefined4 *)*puVar9;
              }
              local_70 = (short *)((long)puVar2 + (long)iVar10);
              uStack_68 = CONCAT44(uStack_68._4_4_,iVar3);
              uVar5 = FUN_0070e68c(&local_88,&local_70);
            }
            iVar3 = *(int *)(puVar9 + 3);
            if (iVar3 == 0) {
LAB_00d405d8:
              iVar3 = *(int *)(puVar9 + 5);
              if (iVar3 == 0) {
LAB_00d40808:
                    /* try { // try from 00d40808 to 00d40813 has its CatchHandler @ 00d40924 */
                FUN_00d6219c(&local_a0,uVar5,lVar11);
                iVar3 = *(int *)(param_2 + 0x2a8);
                if (iVar3 == *(int *)(param_2 + 0x2ac)) {
                    /* try { // try from 00d4082c to 00d4083b has its CatchHandler @ 00d40910 */
                  FUN_00d611b0((undefined8 *)(param_2 + 0x2a0),(long)iVar3,0,local_a0,1);
                }
                else {
                  *(undefined8 *)(*(long *)(param_2 + 0x2a0) + (long)iVar3 * 8) = local_a0;
                  *(int *)(param_2 + 0x2a8) = iVar3 + 1;
                }
                local_a0 = 0;
                FUN_00d448f4(&local_a0);
                    /* try { // try from 00d40884 to 00d4088b has its CatchHandler @ 00d40920 */
                puVar9 = (undefined8 *)
                         FUN_0121cf68(*(undefined8 *)(**(long **)(param_2 + 0x2a0) + 0x20),
                                      (*(int *)((long)pvVar4 + 0x30) - *(int *)((long)pvVar4 + 0x28)
                                      ) + (*(int *)((long)pvVar4 + 0x20) -
                                          *(int *)((long)pvVar4 + 0x18)),0);
                local_88 = (short *)*puVar9;
                local_70 = *(short **)((long)pvVar4 + 0x18);
                iStack_80 = *(int *)(puVar9 + 1);
                uStack_68._0_4_ = *(int *)((long)pvVar4 + 0x20) - (int)local_70;
                uVar8 = FUN_0070e68c(&local_88,&local_70);
                local_70 = *(short **)((long)pvVar4 + 0x28);
                uStack_68 = CONCAT44(uStack_68._4_4_,*(int *)((long)pvVar4 + 0x30) - (int)local_70);
                FUN_0070e430(uVar8,&local_70);
                    /* try { // try from 00d408dc to 00d40907 has its CatchHandler @ 00d40924 */
                uVar8 = FUN_0121cbc8(*param_1,lVar11,0,0x7fffffff);
                FUN_0121cbc8(*(undefined8 *)(*(long *)(param_4 + 200) + (long)*piVar1 * 8),uVar8,0,
                             0x7fffffff);
                goto LAB_00d406f4;
              }
              local_78 = 0;
              local_88 = (short *)&DAT_002bc31a;
              if ((short *)puVar9[4] != (short *)0x0) {
                local_88 = (short *)puVar9[4];
              }
              uStack_68 = CONCAT44(uStack_7c,iVar3);
                    /* try { // try from 00d40608 to 00d40673 has its CatchHandler @ 00d4092c */
              iStack_80 = iVar3;
              local_70 = local_88;
              uVar6 = FUN_01051de8(&local_78,0,0xffffffffffffffff,&local_70,&local_88);
              uVar5 = local_78;
              if (((uVar6 & 1) != 0) && (iStack_80 == 0)) {
                local_88 = (short *)&DAT_002bc31a;
                if ((short *)puVar9[6] != (short *)0x0) {
                  local_88 = (short *)puVar9[6];
                }
                iStack_80 = *(int *)(puVar9 + 7);
                local_78 = 0;
                uStack_68 = CONCAT44(uStack_7c,iStack_80);
                local_70 = local_88;
                uVar6 = FUN_01051e1c(&local_78,1,8,&local_70,&local_88);
                if (((uVar6 & 1) != 0) && (iStack_80 == 0)) {
                  pvVar13 = *(void **)((long)pvVar4 + 0x58);
                  iVar10 = (int)*(undefined8 *)((long)pvVar4 + 0x60) - (int)pvVar13;
                  iVar3 = (int)local_78;
                  if (iVar10 != iVar3) {
                    if (iVar3 == 0) {
                      uVar14 = 0;
                      pvVar7 = (void *)0x0;
                    }
                    else {
                      uVar14 = (ulong)iVar3;
                    /* try { // try from 00d407a4 to 00d407ab has its CatchHandler @ 00d4090c */
                      pvVar7 = operator_new__(uVar14);
                    }
                    *(void **)((long)pvVar4 + 0x58) = pvVar7;
                    *(ulong *)((long)pvVar4 + 0x60) = (long)pvVar7 + uVar14;
                    if (iVar10 != 0) {
                      memset(pvVar13,0,(long)iVar10);
                    }
                    if (pvVar13 != (void *)0x0) {
                      operator_delete__(pvVar13);
                    }
                  }
                  local_70 = *(short **)((long)pvVar4 + 0x58);
                  uStack_68 = CONCAT44(uStack_68._4_4_,*(int *)((long)pvVar4 + 0x60) - (int)local_70
                                      );
                  uVar5 = FUN_0104a744(&local_70,0,uVar5);
                  goto LAB_00d40808;
                }
              }
            }
            else {
              local_88 = (short *)&DAT_002bc31a;
              if ((short *)puVar9[2] != (short *)0x0) {
                local_88 = (short *)puVar9[2];
              }
              iStack_80 = iVar3 + -2;
              if ((iVar3 < 2) || (*local_88 != 0x5e32)) {
                uStack_68 = CONCAT44(uStack_7c,iVar3);
                local_78 = 0;
                    /* try { // try from 00d40598 to 00d405af has its CatchHandler @ 00d40930 */
                iStack_80 = iVar3;
                local_70 = local_88;
                uVar5 = FUN_01051de8(&local_78,0,0x3fffffffffffffff,&local_70,&local_88);
                if (((uVar5 & 1) != 0) && (iStack_80 == 0)) {
                  uVar6 = local_78;
                  goto LAB_00d405c0;
                }
              }
              else {
                local_88 = local_88 + 1;
                local_78 = 0;
                uStack_68 = CONCAT44(uStack_7c,iStack_80);
                    /* try { // try from 00d4069c to 00d406b3 has its CatchHandler @ 00d40928 */
                local_70 = local_88;
                uVar5 = FUN_01051e1c(&local_78,1,0x3e,&local_70,&local_88);
                if (((uVar5 & 1) != 0) && (iStack_80 == 0)) {
                  uVar6 = 1L << (local_78 & 0x3f);
LAB_00d405c0:
                  lVar12 = *(long *)((long)pvVar4 + 0x70);
                  if (*(long *)((long)pvVar4 + 0x68) <= *(long *)((long)pvVar4 + 0x70)) {
                    lVar12 = *(long *)((long)pvVar4 + 0x68);
                  }
                  if ((long)uVar6 <= lVar12) {
                    *(ulong *)((long)pvVar4 + 0x68) = uVar6;
                    *(ulong *)((long)pvVar4 + 0x70) = uVar6;
                    goto LAB_00d405d8;
                  }
                }
              }
            }
          }
        }
      }
LAB_00d4028c:
      uVar14 = uVar14 + 1;
    } while (uVar14 != *(uint *)(param_3 + 0x2a8));
    pvVar4 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar4 != (void *)0x0) {
      FUN_00d23b74((long)pvVar4 + 0x10);
      FUN_0121c4d4(pvVar4);
      operator_delete(pvVar4);
    }
  }
LAB_00d406f4:
  if ((int)local_90 != 0) {
    iVar3 = (int)local_90 + -1;
    local_90 = CONCAT44(local_90._4_4_,iVar3);
    FUN_0121c4d4((void *)((long)local_98 + (long)iVar3 * 0x18));
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      lVar11 = (long)(int)local_90;
      local_90._4_4_ = (int)((ulong)local_90 >> 0x20);
      local_90 = CONCAT44(local_90._4_4_,(int)(lVar11 + -1));
      FUN_0121c4d4((void *)((long)local_98 + (lVar11 + -1) * 0x18));
    }
  }
  if (local_90._4_4_ != 0) {
    memset(local_98,0,(long)local_90._4_4_ * 0x18);
  }
  if (local_98 != (void *)0x0) {
    operator_delete__(local_98);
  }
  return;
}

