// rea decompile_all
// name: FUN_00d7a7b4
// address: 0xd7a7b4
// body: available
// range: 0xd7a7b4-0xd7aa87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00d7a7b4(long param_1,undefined8 *param_2,ulong param_3,int param_4,int param_5)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  undefined8 *puVar11;
  short *psVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  int iVar18;
  undefined8 uVar19;
  int iVar20;
  int iVar21;
  undefined8 uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  ulong local_80;
  int local_78;
  long local_70;
  int local_68;
  
  uVar17 = param_3;
  if (param_4 != 0) {
    uVar17 = param_3 + (long)param_4 * 2;
    uVar16 = param_3;
LAB_00d7a818:
    iVar8 = (int)(uVar17 - uVar16 >> 1);
    if (*(int *)(param_1 + 0x16c) <= iVar8) {
      iVar8 = *(int *)(param_1 + 0x16c);
    }
    if (iVar8 != 0) {
      if (uVar16 == param_3) {
        uVar22 = *(undefined8 *)(param_1 + 0x178);
        uVar19 = *(undefined8 *)(param_1 + 0x170);
        *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_1 + 0x180);
        param_2[1] = uVar22;
        *param_2 = uVar19;
      }
      local_70 = *(long *)(param_1 + 0x160) + (long)*(int *)(param_1 + 0x168) * 2;
      local_80 = uVar16;
      local_78 = iVar8;
      local_68 = iVar8;
      FUN_009e3e18(&local_80,&local_70);
      FUN_00d7aab8(param_1 + 0x20,uVar16,iVar8);
      iVar9 = *(int *)(param_1 + 0x16c) - iVar8;
      *(int *)(param_1 + 0x168) = *(int *)(param_1 + 0x168) + iVar8;
      *(int *)(param_1 + 0x16c) = iVar9;
      if (*(char *)(param_1 + 0x170) != '\0') {
        iVar1 = *(int *)(param_1 + 8);
        uVar4 = 0;
        if (*(uint *)(param_1 + 0xc) != 0) {
          uVar4 = (uint)(iVar1 * iVar8) / *(uint *)(param_1 + 0xc);
        }
        uVar7 = 0;
        if ((long)iVar1 != 0) {
          uVar7 = ((ulong)uVar4 << 0x20) / (ulong)(long)iVar1;
        }
        *(uint *)(param_1 + 0x180) = *(int *)(param_1 + 0x180) + uVar4;
        *(ulong *)(param_1 + 0x178) = *(long *)(param_1 + 0x178) + uVar7;
      }
      uVar16 = uVar16 + (long)iVar8 * 2;
      if (iVar9 == 0) {
        *(undefined4 *)(param_1 + 0x168) = 0;
      }
    }
    if (uVar16 == uVar17) goto LAB_00d7aa60;
    uVar7 = FUN_00d7ace0(param_1);
    if ((uVar16 < param_3 + (long)param_5 * 2) && ((uVar7 & 1) == 0)) {
      uVar7 = FUN_00d7b30c(param_1);
      if ((uVar7 & 1) != 0) goto LAB_00d7a928;
      if (*(int *)(param_1 + 0x48) == 2) {
        FUN_00d7b3c0();
        cVar2 = *(char *)(param_1 + 0x45);
      }
      else {
        FUN_00d7b604(param_1);
        cVar2 = *(char *)(param_1 + 0x45);
      }
    }
    else {
      if ((uVar7 & 1) == 0) goto LAB_00d7aa5c;
LAB_00d7a928:
      cVar2 = *(char *)(param_1 + 0x45);
    }
    if (cVar2 != '\0') {
      iVar8 = *(int *)(param_1 + 0x16c);
      if (iVar8 < 0) {
        iVar8 = iVar8 + 1;
      }
      uVar3 = *(int *)(param_1 + 8) / 200;
      uVar4 = iVar8 >> 1;
      if ((int)uVar3 <= iVar8 >> 1) {
        uVar4 = uVar3;
      }
      uVar7 = (ulong)uVar4;
      if (0 < (int)uVar4) {
        puVar11 = *(undefined8 **)(param_1 + 0x160);
        iVar8 = 0;
        if (uVar4 != 0) {
          iVar8 = 0x8000 / (int)uVar4;
        }
        if (uVar4 < 8) {
          uVar13 = 0;
          iVar9 = iVar8;
        }
        else {
          uVar13 = uVar7 & 0xfffffff8;
          iVar1 = iVar8 * 8;
          iVar9 = iVar8 + iVar8 * (int)uVar13;
          iVar24 = iVar8 * 5;
          iVar25 = iVar8 * 6;
          iVar26 = iVar8 * 7;
          iVar27 = iVar8 * 8;
          iVar20 = iVar8 * 2;
          iVar21 = iVar8 * 3;
          iVar23 = iVar8 * 4;
          uVar14 = uVar13;
          puVar15 = puVar11;
          iVar18 = iVar8;
          do {
            uVar22 = puVar15[1];
            uVar19 = *puVar15;
            uVar14 = uVar14 - 8;
            iVar5 = iVar18 * (short)uVar19;
            iVar6 = iVar20 * (short)((ulong)uVar19 >> 0x10);
            iVar32 = iVar21 * (short)((ulong)uVar19 >> 0x20);
            iVar33 = iVar23 * (short)((ulong)uVar19 >> 0x30);
            iVar28 = iVar24 * (short)uVar22;
            iVar29 = iVar25 * (short)((ulong)uVar22 >> 0x10);
            iVar30 = iVar26 * (short)((ulong)uVar22 >> 0x20);
            iVar31 = iVar27 * (short)((ulong)uVar22 >> 0x30);
            iVar18 = iVar18 + iVar1;
            iVar20 = iVar20 + iVar1;
            iVar21 = iVar21 + iVar1;
            iVar23 = iVar23 + iVar1;
            iVar24 = iVar24 + iVar1;
            iVar25 = iVar25 + iVar1;
            iVar26 = iVar26 + iVar1;
            iVar27 = iVar27 + iVar1;
            puVar15[1] = CONCAT26((short)(iVar31 + (-(uint)(iVar31 < 0) >> 0x11) >> 0xf),
                                  CONCAT24((short)(iVar30 + (-(uint)(iVar30 < 0) >> 0x11) >> 0xf),
                                           CONCAT22((short)(iVar29 + (-(uint)(iVar29 < 0) >> 0x11)
                                                           >> 0xf),
                                                    (short)(iVar28 + (-(uint)(iVar28 < 0) >> 0x11)
                                                           >> 0xf))));
            *puVar15 = CONCAT26((short)(iVar33 + (-(uint)(iVar33 < 0) >> 0x11) >> 0xf),
                                CONCAT24((short)(iVar32 + (-(uint)(iVar32 < 0) >> 0x11) >> 0xf),
                                         CONCAT22((short)(iVar6 + (-(uint)(iVar6 < 0) >> 0x11) >>
                                                         0xf),
                                                  (short)(iVar5 + (-(uint)(iVar5 < 0) >> 0x11) >>
                                                         0xf))));
            puVar15 = puVar15 + 2;
          } while (uVar14 != 0);
          if (uVar13 == uVar7) goto LAB_00d7aa34;
        }
        lVar10 = uVar7 - uVar13;
        psVar12 = (short *)((long)puVar11 + uVar13 * 2);
        do {
          uVar3 = iVar9 * *psVar12;
          iVar9 = iVar9 + iVar8;
          uVar4 = uVar3 + 0x7fff;
          if (-1 < (int)uVar3) {
            uVar4 = uVar3;
          }
          lVar10 = lVar10 + -1;
          *psVar12 = (short)(uVar4 >> 0xf);
          psVar12 = psVar12 + 1;
        } while (lVar10 != 0);
      }
LAB_00d7aa34:
      *(undefined1 *)(param_1 + 0x45) = 0;
    }
    if (*(char *)(param_1 + 0x44) != '\0') {
      *(undefined2 *)(param_1 + 0x44) = 0x100;
    }
    goto LAB_00d7a818;
  }
LAB_00d7aa60:
  return uVar17 - param_3 >> 1;
LAB_00d7aa5c:
  uVar17 = uVar16;
  goto LAB_00d7aa60;
}

