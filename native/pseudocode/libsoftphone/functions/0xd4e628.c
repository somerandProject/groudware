// rea decompile_all
// name: FUN_00d4e628
// address: 0xd4e628
// body: available
// range: 0xd4e628-0xd4ec37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d4e628(long *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  long *plVar13;
  char cVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  ulong uVar19;
  ulong uVar20;
  undefined8 *puVar21;
  long lVar22;
  undefined8 *local_148;
  ulong uStack_140;
  undefined8 uStack_138;
  undefined8 *local_130;
  undefined8 uStack_128;
  long local_120;
  undefined8 *local_110 [6];
  long local_e0;
  long local_d8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  long local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined8 *local_a0;
  ulong uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  long local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  
  if ((int)param_1[3] != 0) {
    uVar19 = 0;
    plVar18 = (long *)((long)param_1 + 0x23U & 0xfffffffffffffff8);
    do {
      lVar17 = plVar18[uVar19];
      lVar16 = lVar17 + 0x90;
      FUN_010fc7d8(local_110,lVar16,1);
                    /* try { // try from 00d4e698 to 00d4e6a7 has its CatchHandler @ 00d4eca0 */
      FUN_010fc7d8(&local_148,lVar16,2);
      if (*(int *)(lVar17 + 0x78) == 0) {
        if (local_110[0] != (undefined8 *)0x0 || local_148 != (undefined8 *)0x0) {
          lVar5 = (long)*(int *)(lVar17 + 0x70);
          if (*(int *)(lVar17 + 0x70) != 0) {
            do {
              lVar22 = lVar5 + -1;
              puVar21 = *(undefined8 **)(*(long *)(lVar17 + 0x68) + lVar22 * 8);
              if ((*(uint *)((long)puVar21 + 0x2c) < 3) &&
                 (((local_110[0] != (undefined8 *)0x0 && (*(int *)*local_110[0] == *(int *)*puVar21)
                   ) || ((local_148 != (undefined8 *)0x0 && (*(int *)*local_148 == *(int *)*puVar21)
                         ))))) {
                if (*(uint *)((long)puVar21 + 0x2c) == 2) {
                    /* try { // try from 00d4e750 to 00d4e75b has its CatchHandler @ 00d4ec84 */
                  FUN_010fc87c(&local_80,lVar16);
                  uVar7 = puVar21[2];
                  uVar20 = *(ulong *)(local_80 + 0x10);
                    /* try { // try from 00d4e768 to 00d4e76b has its CatchHandler @ 00d4ec80 */
                  FUN_010fbebc();
                  if (uVar20 <= uVar7) goto LAB_00d4e6e8;
                  if (*(int *)((long)puVar21 + 0x2c) == 2) {
                    /* try { // try from 00d4e78c to 00d4e78f has its CatchHandler @ 00d4ec90 */
                    FUN_00d842a8(*(long *)(lVar17 + 0x130) + 8,puVar21 + 6);
                  }
                }
                uVar2 = *(uint *)(lVar17 + 0xa8);
                lVar8 = *(long *)(lVar17 + 0x68);
                if (uVar2 != 0) {
                  lVar10 = 0;
                  uVar7 = 0;
                  lVar12 = *(long *)(lVar17 + 0xa0);
                  do {
                    if (*(long *)(lVar12 + uVar7 * 8) == *(long *)(lVar8 + lVar22 * 8)) {
                      iVar15 = (int)uVar7;
                      if (iVar15 < (int)uVar2) {
                        iVar3 = uVar2 - iVar15;
                        iVar1 = iVar3 + -1;
                        if (iVar3 <= iVar3 + -1) {
                          iVar1 = iVar3;
                        }
                    /* try { // try from 00d4e7f0 to 00d4e7f3 has its CatchHandler @ 00d4ec60 */
                        FUN_00d66cb4(lVar12 + (lVar10 >> 0x1d),lVar12 + (long)(iVar15 + 1) * 8,iVar1
                                    );
                        lVar8 = (long)*(int *)(lVar17 + 0xa8) + -1;
                        *(int *)(lVar17 + 0xa8) = (int)lVar8;
                        if (*(long *)(*(long *)(lVar17 + 0xa0) + lVar8 * 8) != 0) {
                    /* try { // try from 00d4e80c to 00d4e80f has its CatchHandler @ 00d4ec5c */
                          FUN_010fbebc();
                        }
                        lVar8 = *(long *)(lVar17 + 0x68);
                      }
                      break;
                    }
                    uVar7 = uVar7 + 1;
                    lVar10 = lVar10 + 0x100000000;
                  } while (uVar2 != uVar7);
                }
                iVar15 = *(int *)(lVar17 + 0x70) - (int)lVar5;
                iVar1 = *(int *)(lVar17 + 0x70) - (int)lVar22;
                if (iVar1 <= iVar15) {
                  iVar15 = iVar1;
                }
                    /* try { // try from 00d4e830 to 00d4e833 has its CatchHandler @ 00d4ec90 */
                FUN_00d66cb4(lVar8 + lVar22 * 8,lVar8 + lVar5 * 8,iVar15);
                lVar5 = (long)*(int *)(lVar17 + 0x70) + -1;
                *(int *)(lVar17 + 0x70) = (int)lVar5;
                if (*(long *)(*(long *)(lVar17 + 0x68) + lVar5 * 8) != 0) {
                    /* try { // try from 00d4e84c to 00d4e84f has its CatchHandler @ 00d4ec7c */
                  FUN_010fbebc();
                }
              }
LAB_00d4e6e8:
              lVar5 = lVar22;
            } while ((int)lVar22 != 0);
            if (*(int *)(lVar17 + 0x78) != 0) goto LAB_00d4e6b0;
          }
                    /* try { // try from 00d4e864 to 00d4e883 has its CatchHandler @ 00d4ec78 */
          uVar7 = FUN_00d4ecb4(lVar17 + 0x20);
          if ((uVar7 & 1) != 0) {
            *(undefined4 *)(lVar17 + 0x78) = 1;
            FUN_010fc7d8(&local_d8,lVar16,1);
            lVar5 = *(long *)(lVar17 + 0xb0);
            *(long *)(lVar17 + 0xb0) = local_d8;
            local_d8 = lVar5;
            if (lVar5 != 0) {
                    /* try { // try from 00d4e898 to 00d4e89b has its CatchHandler @ 00d4ec58 */
              FUN_010fbebc();
            }
                    /* try { // try from 00d4e89c to 00d4e8ab has its CatchHandler @ 00d4ec78 */
            FUN_010fc7d8(&local_e0,lVar16,2);
            lVar16 = *(long *)(lVar17 + 0xb8);
            *(long *)(lVar17 + 0xb8) = local_e0;
            local_e0 = lVar16;
            if (lVar16 != 0) {
                    /* try { // try from 00d4e8c0 to 00d4e8c3 has its CatchHandler @ 00d4ec54 */
              FUN_010fbebc();
            }
                    /* try { // try from 00d4e8c8 to 00d4e8cf has its CatchHandler @ 00d4ec78 */
            FUN_00d43dc4(lVar17,*(undefined8 *)(lVar17 + 0x130));
            if (((int)param_1[1] == 0) && (*(char *)(lVar17 + 0xc0) == '\0')) {
              uVar7 = FUN_009fa6cc(*(long *)(lVar17 + 0x130) + 0x11a8,
                                   *(long *)(lVar17 + 0x130) + 0x10c8);
              if (((uVar7 & 1) == 0) ||
                 ((uVar7 = FUN_009fa6cc(*(long *)(lVar17 + 0x130) + 0x1218,
                                        *(long *)(lVar17 + 0xd8) + 0x118), (uVar7 & 1) == 0 ||
                  (uVar7 = FUN_009fa6cc(*(long *)(lVar17 + 0x130) + 0x11e0,
                                        *(long *)(lVar17 + 0x130) + 0x1100), (uVar7 & 1) == 0)))) {
                bVar4 = 1;
              }
              else {
                bVar4 = FUN_009fa6cc(*(long *)(lVar17 + 0x130) + 0x1250,
                                     *(long *)(lVar17 + 0xd8) + 0x150);
                bVar4 = bVar4 ^ 1;
              }
              *(byte *)(lVar17 + 0xc0) = bVar4 & 1;
            }
          }
          goto LAB_00d4e6b0;
        }
      }
      else {
LAB_00d4e6b0:
        if (local_148 != (undefined8 *)0x0) {
                    /* try { // try from 00d4e6b8 to 00d4e6bb has its CatchHandler @ 00d4ec8c */
          FUN_010fbebc();
        }
        if (local_110[0] != (undefined8 *)0x0) {
                    /* try { // try from 00d4e6c4 to 00d4e6c7 has its CatchHandler @ 00d4ec88 */
          FUN_010fbebc();
        }
      }
      uVar2 = *(uint *)(param_1 + 3);
      uVar19 = uVar19 + 1;
      uVar7 = (ulong)uVar2;
    } while (uVar19 != uVar7);
    if (uVar2 != 0) {
      lVar16 = 0;
      uVar11 = 0;
      iVar15 = 0;
      uVar9 = 0;
      do {
        iVar1 = *(int *)(plVar18[(long)(int)uVar2 + lVar16 + -1] + 0x78);
        if (iVar1 == 2) {
          uVar9 = uVar9 + 1;
        }
        else if (iVar1 == 1) {
          uVar11 = uVar11 + 1;
        }
        else if (iVar1 == 0) {
          iVar15 = iVar15 + 1;
        }
        lVar16 = lVar16 + -1;
      } while (uVar2 + (int)lVar16 != 0);
      if ((uVar11 == uVar2) || ((iVar15 == 0 && (uVar9 != uVar2)))) {
        if (uVar2 == 0) goto LAB_00d4ea80;
        lVar16 = param_1[1];
        cVar14 = *(char *)((long)param_1 + 0x34);
        plVar13 = plVar18;
        do {
          lVar17 = *plVar13;
          if (*(int *)(lVar17 + 0x78) == 1) {
            if ((int)lVar16 == 0 && cVar14 == '\0') {
              cVar14 = *(char *)(lVar17 + 0xc0);
              *(char *)((long)param_1 + 0x34) = cVar14;
            }
            *(undefined1 *)(lVar17 + 0xc0) = 0;
          }
          plVar13 = plVar13 + 1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      if (uVar2 != 0) {
        lVar16 = 0;
        uVar11 = 0;
        iVar15 = 0;
        do {
          iVar1 = *(int *)(plVar18[(long)(int)uVar2 + lVar16 + -1] + 0x78);
          if (iVar1 != 2) {
            if (iVar1 == 1) {
              uVar11 = uVar11 + 1;
            }
            else if (iVar1 == 0) {
              iVar15 = iVar15 + 1;
            }
          }
          lVar16 = lVar16 + -1;
        } while (uVar2 + (int)lVar16 != 0);
        if ((uVar11 != uVar2) && (iVar15 != 0)) {
          return;
        }
      }
    }
  }
LAB_00d4ea80:
  lVar16 = *param_1;
  uVar6 = FUN_0108f990(0);
  FUN_01092b54(local_110,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x23990000002a,lVar16 + 0x10,0
               ,uVar6);
  puVar21 = local_110[0];
  if (local_110[0] != (undefined8 *)0x0) {
    local_148 = (undefined8 *)0x0;
    uStack_c8 = 3;
    local_d0 = &DAT_0029b1fb;
    uStack_88 = CONCAT44(uStack_c4,3);
    uStack_140 = uStack_140 & 0xffffffff00000000;
    local_80 = 0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
                    /* try { // try from 00d4eaec to 00d4ebdb has its CatchHandler @ 00d4ec64 */
    FUN_0117da1c(&local_148,&local_80,&local_d0,&local_90);
    puVar21 = puVar21 + 8;
    uStack_98 = uStack_140;
    local_a0 = local_148;
    FUN_0117db64(puVar21,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x25;
    local_b0 = "Rtp::Session::Ice::concludeIfPossible";
    local_c0 = local_80;
    FUN_0117d7a0(puVar21,&local_b0,&local_c0);
    FUN_0117dc58(puVar21,&local_d0);
    local_d0 = &DAT_0029b1fb;
    local_148 = (undefined8 *)0x0;
    uStack_140 = uStack_140 & 0xffffffff00000000;
    uStack_c8 = 3;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = 0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
    FUN_0117da1c(&local_148,&local_80,&local_d0,&local_90);
    puVar21 = local_110[0] + 8;
    uStack_98 = uStack_140;
    local_a0 = local_148;
    FUN_0117db64(puVar21,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x33;
    local_b0 = "\nThe ICE reached (or was updated in) a final state.";
    local_c0 = local_80;
    FUN_0117d7a0(puVar21,&local_b0,&local_c0);
    FUN_0117dc58(puVar21,&local_d0);
    uStack_140 = 0;
    uStack_138 = 0;
    local_120 = 0;
    local_148 = (undefined8 *)CONCAT62(local_148._2_6_,0x101);
    uStack_128 = 0;
    local_130 = local_148;
                    /* try { // try from 00d4ebf4 to 00d4ec03 has its CatchHandler @ 00d4ec3c */
    FUN_00d43798(param_1,local_110,&local_130);
    if (local_120 != 0) {
                    /* try { // try from 00d4ec0c to 00d4ec0f has its CatchHandler @ 00d4ec38 */
      FUN_010fbebc();
    }
  }
  FUN_0109275c(local_110);
  return;
}

