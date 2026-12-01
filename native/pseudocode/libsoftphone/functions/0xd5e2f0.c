// rea decompile_all
// name: FUN_00d5e2f0
// address: 0xd5e2f0
// body: available
// range: 0xd5e2f0-0xd5e73b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d5e41c) */

void FUN_00d5e2f0(long param_1,long *param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  undefined4 *puVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  undefined8 *puVar12;
  long lVar13;
  long *plVar14;
  undefined4 *local_e0;
  undefined8 uStack_d8;
  undefined4 *local_b8;
  undefined4 local_b0;
  undefined1 auStack_a8 [8];
  int local_a0;
  undefined4 *local_98;
  undefined4 local_90;
  undefined1 local_8c [8];
  int local_84;
  void *local_80;
  undefined8 local_78;
  undefined4 *local_70;
  int iStack_68;
  undefined4 uStack_64;
  
  local_80 = (void *)0x0;
  local_78 = 0;
                    /* try { // try from 00d5e328 to 00d5e33f has its CatchHandler @ 00d5e760 */
  FUN_00d5e818(param_1,&local_80,param_5);
  FUN_00d5e910(param_2,local_78 & 0xffffffff);
  lVar13 = (long)*(int *)(param_5 + 0x298);
  if (*(int *)(param_5 + 0x298) != 0) {
    do {
      lVar13 = lVar13 + -1;
      local_84 = 0;
      puVar12 = (undefined8 *)(*(long *)(param_5 + 0x290) + lVar13 * 0x20);
      puVar8 = (undefined4 *)*puVar12;
      iStack_68 = *(int *)(puVar12 + 1);
      local_98 = (undefined4 *)0x0;
      local_e0 = &DAT_002bc31a;
      if (puVar8 != (undefined4 *)0x0) {
        local_e0 = puVar8;
      }
      uStack_d8 = CONCAT44(uStack_64,iStack_68);
                    /* try { // try from 00d5e3ac to 00d5e3db has its CatchHandler @ 00d5e770 */
      local_70 = local_e0;
      uVar6 = FUN_01051e1c(&local_98,0,0x7f,&local_e0,&local_70);
      if (((uVar6 & 1) != 0) && (iStack_68 == 0)) {
        local_84 = (int)local_98;
        uVar6 = FUN_012033b4();
        if ((uVar6 & 1) == 0) {
          if ((int)local_78 != 0) {
            uVar6 = 0;
            do {
              if (*(int *)((long)local_80 + uVar6 * 4) == local_84) {
                iVar5 = (int)uVar6;
                if (iVar5 != (int)local_78) {
                  *(undefined4 *)((long)local_80 + (long)iVar5 * 4) = 0xff;
                    /* try { // try from 00d5e43c to 00d5e44b has its CatchHandler @ 00d5e754 */
                  FUN_0121c350(auStack_a8,*(long *)(param_5 + 0x290) + lVar13 * 0x20 + 0x10,0,
                               0x7fffffff);
                  iVar4 = FUN_0121de88(auStack_a8,0x2f,0);
                  if (((iVar4 != 0x7fffffff) && (iVar4 + 1 < local_a0)) &&
                     (iVar4 = FUN_0121de88(auStack_a8,0x2f), iVar4 != 0x7fffffff)) {
                    FUN_0121d9a4(auStack_a8,iVar4,0x7fffffff);
                  }
                  local_90 = 0;
                  local_8c[0] = 0;
                  local_98 = (undefined4 *)local_8c;
                  FUN_0121c688(&local_98,auStack_a8);
                  local_e0 = &DAT_002bc31a;
                  if (local_98 != (undefined4 *)0x0) {
                    local_e0 = local_98;
                  }
                  uStack_d8 = CONCAT44(uStack_d8._4_4_,local_90);
                    /* try { // try from 00d5e4c8 to 00d5e4d3 has its CatchHandler @ 00d5e73c */
                  FUN_0121c414(&local_70,&local_e0);
                  lVar7 = (long)iVar5;
                  FUN_0121cd54(*param_2 + lVar7 * 0x10,&local_70,0,0x7fffffff);
                  FUN_0121c4d4(&local_70);
                  FUN_0121c4d4(&local_98);
                  FUN_0121c4d4(auStack_a8);
                    /* try { // try from 00d5e514 to 00d5e55f has its CatchHandler @ 00d5e75c */
                  plVar14 = (long *)FUN_00d5ea28(param_1,*param_2 + lVar7 * 0x10,param_4);
                  if (plVar14 != (long *)0x0) {
                    puVar12 = (undefined8 *)(*(long *)(param_5 + 0x290) + lVar13 * 0x20);
                    puVar8 = (undefined4 *)*puVar12;
                    local_b0 = *(undefined4 *)(puVar12 + 1);
                    local_b8 = &DAT_002bc31a;
                    if (puVar8 != (undefined4 *)0x0) {
                      local_b8 = puVar8;
                    }
                    (**(code **)(*plVar14 + 0x20))
                              (plVar14,*param_2 + lVar7 * 0x10,param_5,&local_b8);
                  }
                    /* try { // try from 00d5e368 to 00d5e373 has its CatchHandler @ 00d5e758 */
                  FUN_00d60254(param_3,*param_2 + lVar7 * 0x10,&local_84);
                }
                break;
              }
              uVar6 = uVar6 + 1;
            } while ((local_78 & 0xffffffff) != uVar6);
          }
        }
      }
    } while ((int)lVar13 != 0);
  }
  lVar13 = (long)(int)local_78;
  if ((int)local_78 != 0) {
    puVar12 = (undefined8 *)((ulong)&local_e0 | 4);
    do {
      lVar13 = lVar13 + -1;
                    /* try { // try from 00d5e59c to 00d5e59f has its CatchHandler @ 00d5e76c */
      if ((*(int *)((long)local_80 + lVar13 * 4) < 0x80) &&
         (uVar6 = FUN_012033b4(), (uVar6 & 1) != 0)) {
        uVar2 = *(undefined4 *)((long)local_80 + lVar13 * 4);
        *puVar12 = 0;
        puVar12[1] = 0;
        *(undefined8 *)((long)puVar12 + 0xe) = 0;
        local_e0 = (undefined4 *)CONCAT44(local_e0._4_4_,1);
                    /* try { // try from 00d5e5b8 to 00d5e5bf has its CatchHandler @ 00d5e768 */
        FUN_0104f834(&local_e0,uVar2);
        uVar6 = (ulong)*(uint *)(param_1 + 0x10);
        if (*(uint *)(param_1 + 0x10) != 0) {
          lVar7 = (long)(int)local_e0;
          plVar14 = *(long **)(param_1 + 8);
          do {
            lVar10 = *plVar14;
            puVar8 = &DAT_002bc31a;
            if (*(undefined4 **)(lVar10 + 0x38) != (undefined4 *)0x0) {
              puVar8 = *(undefined4 **)(lVar10 + 0x38);
            }
            iVar5 = (int)(lVar7 - 1U);
            if ((*(int *)(lVar10 + 0x40) == iVar5) &&
               ((iVar5 == 0 || (iVar5 = memcmp(puVar8,puVar12,lVar7 - 1U), iVar5 == 0)))) {
                    /* try { // try from 00d5e620 to 00d5e643 has its CatchHandler @ 00d5e764 */
              FUN_0121cbc8(*param_2 + lVar13 * 0x10,lVar10 + 0x28,0,0x7fffffff);
              FUN_00d60254(param_3,*param_2 + lVar13 * 0x10,(void *)((long)local_80 + lVar13 * 4));
              break;
            }
            uVar6 = uVar6 - 1;
            plVar14 = plVar14 + 1;
          } while (uVar6 != 0);
        }
      }
    } while ((int)lVar13 != 0);
  }
  iVar5 = (int)param_2[1];
  if (iVar5 != 0) {
    iVar4 = -iVar5;
    iVar11 = -iVar5;
    lVar13 = (long)iVar5;
    do {
      iVar11 = iVar11 + 1;
      lVar7 = *param_2;
      lVar10 = lVar13 + -1;
      if (*(int *)(lVar7 + lVar10 * 0x10 + 8) == 0) {
        iVar9 = (int)param_2[1];
        iVar5 = iVar9 - (int)lVar13;
        iVar3 = iVar9 - (int)lVar10;
        if (iVar3 <= iVar5) {
          iVar5 = iVar3;
        }
        if (iVar5 != 0) {
          lVar7 = lVar7 + lVar13 * 0x10;
          uVar1 = iVar9 + iVar4;
          if (iVar9 + iVar11 <= iVar9 + iVar4) {
            uVar1 = iVar9 + iVar11;
          }
          lVar13 = (ulong)uVar1 << 4;
          do {
            FUN_0121cd54(lVar7 + -0x10,lVar7,0,0x7fffffff);
            lVar13 = lVar13 + -0x10;
            lVar7 = lVar7 + 0x10;
          } while (lVar13 != 0);
          iVar9 = (int)param_2[1];
          lVar7 = *param_2;
        }
        *(int *)(param_2 + 1) = (int)((long)iVar9 + -1);
        FUN_0121c4d4(lVar7 + ((long)iVar9 + -1) * 0x10);
      }
      iVar4 = iVar4 + 1;
      lVar13 = lVar10;
    } while ((int)lVar10 != 0);
  }
  uVar1 = local_78._4_4_;
  lVar13 = (long)(int)local_78._4_4_;
  local_78 = (ulong)local_78._4_4_ << 0x20;
  if (uVar1 != 0) {
    memset(local_80,0,lVar13 << 2);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  return;
}

