// rea decompile_all
// name: FUN_00eecc4c
// address: 0xeecc4c
// body: available
// range: 0xeecc4c-0xeecf0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eecc4c(long param_1,void *param_2,int param_3)

{
  char *pcVar1;
  void *__src;
  void *__dest;
  char cVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar20;
  short sVar21;
  undefined8 uVar19;
  short sVar22;
  undefined8 uVar23;
  short sVar25;
  short sVar26;
  undefined8 uVar24;
  short sVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  short local_70 [4];
  undefined8 auStack_68 [3];
  short local_50 [4];
  undefined8 auStack_48 [3];
  
  FUN_00eedad4((long)param_2 + 0x10,param_1 + 0xac8,param_1 + 0x908,param_3 == 2,
               *(undefined4 *)(param_1 + 0x914));
  FUN_00eecf10(local_50,param_1 + 0xad0,*(undefined8 *)(param_1 + 0xac0));
  __src = (void *)((long)param_2 + 0x40);
  __dest = (void *)((long)param_2 + 0x20);
  FUN_00ee8d10(__src,local_50,*(undefined4 *)(param_1 + 0x924),*(undefined4 *)(param_1 + 0x1060));
  if (*(int *)(param_1 + 0x948) == 1) {
    *(undefined1 *)(param_1 + 0xae7) = 4;
  }
  else {
    cVar2 = *(char *)(param_1 + 0xae7);
    if (cVar2 < '\x04') {
      uVar3 = *(uint *)(param_1 + 0x924);
      uVar6 = (ulong)(int)uVar3;
      if (0 < (int)uVar3) {
        if (uVar3 < 0x10) {
          uVar5 = 0;
        }
        else {
          uVar5 = uVar6 & 0xfffffffffffffff0;
          iVar4 = (int)cVar2;
          puVar7 = (undefined8 *)(param_1 + 0x938);
          puVar9 = auStack_68 + 1;
          puVar11 = auStack_48 + 1;
          uVar12 = uVar5;
          do {
            uVar23 = puVar7[-1];
            uVar19 = puVar7[-2];
            uVar28 = puVar7[1];
            uVar24 = *puVar7;
            uVar30 = puVar11[-1];
            uVar29 = puVar11[-2];
            uVar32 = puVar11[1];
            uVar31 = *puVar11;
            uVar12 = uVar12 - 0x10;
            puVar7 = puVar7 + 4;
            puVar11 = puVar11 + 4;
            sVar20 = (short)((ulong)uVar19 >> 0x10);
            sVar21 = (short)((ulong)uVar19 >> 0x20);
            sVar22 = (short)((ulong)uVar19 >> 0x30);
            sVar25 = (short)((ulong)uVar24 >> 0x10);
            sVar26 = (short)((ulong)uVar24 >> 0x20);
            sVar27 = (short)((ulong)uVar24 >> 0x30);
            sVar13 = (short)((ulong)uVar23 >> 0x10);
            sVar15 = (short)((ulong)uVar23 >> 0x20);
            sVar17 = (short)((ulong)uVar23 >> 0x30);
            sVar14 = (short)((ulong)uVar28 >> 0x10);
            sVar16 = (short)((ulong)uVar28 >> 0x20);
            sVar18 = (short)((ulong)uVar28 >> 0x30);
            puVar9[-1] = CONCAT26(sVar17 + (short)((uint)(((int)(short)((ulong)uVar30 >> 0x30) -
                                                          (int)sVar17) * iVar4) >> 2),
                                  CONCAT24(sVar15 + (short)((uint)(((int)(short)((ulong)uVar30 >>
                                                                                0x20) - (int)sVar15)
                                                                  * iVar4) >> 2),
                                           CONCAT22(sVar13 + (short)((uint)(((int)(short)((ulong)
                                                  uVar30 >> 0x10) - (int)sVar13) * iVar4) >> 2),
                                                  (short)uVar23 +
                                                  (short)((uint)(((int)(short)uVar30 -
                                                                 (int)(short)uVar23) * iVar4) >> 2))
                                          ));
            puVar9[-2] = CONCAT26(sVar22 + (short)((uint)(((int)(short)((ulong)uVar29 >> 0x30) -
                                                          (int)sVar22) * iVar4) >> 2),
                                  CONCAT24(sVar21 + (short)((uint)(((int)(short)((ulong)uVar29 >>
                                                                                0x20) - (int)sVar21)
                                                                  * iVar4) >> 2),
                                           CONCAT22(sVar20 + (short)((uint)(((int)(short)((ulong)
                                                  uVar29 >> 0x10) - (int)sVar20) * iVar4) >> 2),
                                                  (short)uVar19 +
                                                  (short)((uint)(((int)(short)uVar29 -
                                                                 (int)(short)uVar19) * iVar4) >> 2))
                                          ));
            puVar9[1] = CONCAT26(sVar18 + (short)((uint)(((int)(short)((ulong)uVar32 >> 0x30) -
                                                         (int)sVar18) * iVar4) >> 2),
                                 CONCAT24(sVar16 + (short)((uint)(((int)(short)((ulong)uVar32 >>
                                                                               0x20) - (int)sVar16)
                                                                 * iVar4) >> 2),
                                          CONCAT22(sVar14 + (short)((uint)(((int)(short)((ulong)
                                                  uVar32 >> 0x10) - (int)sVar14) * iVar4) >> 2),
                                                  (short)uVar28 +
                                                  (short)((uint)(((int)(short)uVar32 -
                                                                 (int)(short)uVar28) * iVar4) >> 2))
                                         ));
            *puVar9 = CONCAT26(sVar27 + (short)((uint)(((int)(short)((ulong)uVar31 >> 0x30) -
                                                       (int)sVar27) * iVar4) >> 2),
                               CONCAT24(sVar26 + (short)((uint)(((int)(short)((ulong)uVar31 >> 0x20)
                                                                - (int)sVar26) * iVar4) >> 2),
                                        CONCAT22(sVar25 + (short)((uint)(((int)(short)((ulong)uVar31
                                                                                      >> 0x10) -
                                                                         (int)sVar25) * iVar4) >> 2)
                                                 ,(short)uVar24 +
                                                  (short)((uint)(((int)(short)uVar31 -
                                                                 (int)(short)uVar24) * iVar4) >> 2))
                                       ));
            puVar9 = puVar9 + 4;
          } while (uVar12 != 0);
          if (uVar5 == uVar6) goto LAB_00eecdbc;
        }
        do {
          sVar13 = *(short *)(param_1 + uVar5 * 2 + 0x928);
          uVar12 = uVar5 + 1;
          local_70[uVar5] =
               sVar13 + (short)((uint)(((int)local_50[uVar5] - (int)sVar13) * (int)cVar2) >> 2);
          uVar5 = uVar12;
        } while ((long)uVar12 < (long)uVar6);
      }
LAB_00eecdbc:
      FUN_00ee8d10(__dest,local_70,uVar6,*(undefined4 *)(param_1 + 0x1060));
      goto LAB_00eecdcc;
    }
  }
  memcpy(__dest,__src,(long)*(int *)(param_1 + 0x924) << 1);
LAB_00eecdcc:
  memcpy((void *)(param_1 + 0x928),local_50,(long)*(int *)(param_1 + 0x924) << 1);
  if (*(int *)(param_1 + 0x1058) != 0) {
    FUN_00eeb97c(__dest,*(undefined4 *)(param_1 + 0x924),0xf852);
    FUN_00eeb97c(__src,*(undefined4 *)(param_1 + 0x924),0xf852);
  }
  if (*(char *)(param_1 + 0xae5) == '\x02') {
    FUN_00eed838(*(undefined2 *)(param_1 + 0xae2),*(undefined1 *)(param_1 + 0xae4),param_2,
                 *(undefined4 *)(param_1 + 0x90c),*(undefined4 *)(param_1 + 0x914));
    iVar4 = *(int *)(param_1 + 0x914);
    if (0 < iVar4) {
      uVar6 = 0;
      lVar8 = 0;
      puVar10 = (&PTR_DAT_013ea600)[*(char *)(param_1 + 0xae8)];
      do {
        pcVar1 = (char *)(param_1 + 0xacc + lVar8);
        uVar12 = uVar6 & 0xffffffff;
        lVar8 = lVar8 + 1;
        pcVar1 = puVar10 + (long)*pcVar1 * 5;
        uVar6 = uVar6 + 5;
        *(short *)((long)param_2 + uVar12 * 2 + 0x60) = (short)*pcVar1 << 7;
        *(short *)((long)param_2 + uVar12 * 2 + 0x62) = (short)pcVar1[1] << 7;
        *(short *)((long)param_2 + uVar12 * 2 + 100) = (short)pcVar1[2] << 7;
        *(short *)((long)param_2 + uVar12 * 2 + 0x66) = (short)pcVar1[3] << 7;
        *(short *)((long)param_2 + uVar12 * 2 + 0x68) = (short)pcVar1[4] << 7;
      } while (lVar8 < iVar4);
    }
    iVar4 = (int)(short)(&DAT_002df95a)[*(char *)(param_1 + 0xae9)];
  }
  else {
    memset(param_2,0,(long)*(int *)(param_1 + 0x914) << 2);
    memset((void *)((long)param_2 + 0x60),0,(long)*(int *)(param_1 + 0x914) * 10);
    iVar4 = 0;
    *(undefined1 *)(param_1 + 0xae8) = 0;
  }
  *(int *)((long)param_2 + 0x88) = iVar4;
  return;
}

