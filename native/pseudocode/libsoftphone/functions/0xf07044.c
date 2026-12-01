// rea decompile_all
// name: FUN_00f07044
// address: 0xf07044
// body: available
// range: 0xf07044-0xf0726f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f07044(long param_1,void *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  ulong uVar7;
  short sVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  short local_a0 [4];
  undefined8 auStack_98 [3];
  short local_80 [4];
  undefined8 auStack_78 [3];
  undefined1 auStack_60 [32];
  
  iVar1 = (int)((ulong)((long)*(short *)(param_1 + 0x11b4) * -0x41892) >> 0x10) + 0xc4a;
  iVar2 = iVar1 >> 1;
  if (*(int *)(param_1 + 0x11e4) != 2) {
    iVar2 = 0;
  }
  FUN_00f07270(local_80,param_3,*(undefined4 *)(param_1 + 0x1220));
  bVar6 = false;
  if (*(int *)(param_1 + 0x1218) != 1) goto LAB_00f071cc;
  cVar3 = *(char *)(param_1 + 0x12af);
  if ('\x03' < cVar3) {
    bVar6 = false;
    goto LAB_00f071cc;
  }
  FUN_00f07e14(auStack_60,param_4,param_3,(long)cVar3,*(undefined4 *)(param_1 + 0x1220));
  FUN_00f07270(local_a0,auStack_60,*(undefined4 *)(param_1 + 0x1220));
  uVar4 = *(uint *)(param_1 + 0x1220);
  uVar7 = (ulong)(int)uVar4;
  if (0 < (int)uVar4) {
    sVar8 = (short)*(char *)(param_1 + 0x12af);
    iVar5 = (int)(short)(sVar8 * sVar8 * 0x800);
    if (uVar4 < 0x10) {
      uVar9 = 0;
    }
    else {
      uVar9 = uVar7 & 0xfffffffffffffff0;
      puVar10 = auStack_78 + 1;
      puVar11 = auStack_98 + 1;
      uVar12 = uVar9;
      do {
        uVar16 = puVar11[-1];
        uVar15 = puVar11[-2];
        uVar20 = puVar11[1];
        uVar19 = *puVar11;
        uVar14 = puVar10[-1];
        uVar13 = puVar10[-2];
        uVar18 = puVar10[1];
        uVar17 = *puVar10;
        uVar12 = uVar12 - 0x10;
        puVar11 = puVar11 + 4;
        puVar10[-1] = CONCAT26((short)((uint)(iVar5 * (short)((ulong)uVar16 >> 0x30)) >> 0x10) +
                               (short)((long)uVar14 >> 0x31),
                               CONCAT24((short)((uint)(iVar5 * (short)((ulong)uVar16 >> 0x20)) >>
                                               0x10) + ((short)((ulong)uVar14 >> 0x20) >> 1),
                                        CONCAT22((short)((uint)(iVar5 * (short)((ulong)uVar16 >>
                                                                               0x10)) >> 0x10) +
                                                 ((short)((ulong)uVar14 >> 0x10) >> 1),
                                                 (short)((uint)(iVar5 * (short)uVar16) >> 0x10) +
                                                 ((short)uVar14 >> 1))));
        puVar10[-2] = CONCAT26((short)((uint)(iVar5 * (short)((ulong)uVar15 >> 0x30)) >> 0x10) +
                               (short)((long)uVar13 >> 0x31),
                               CONCAT24((short)((uint)(iVar5 * (short)((ulong)uVar15 >> 0x20)) >>
                                               0x10) + ((short)((ulong)uVar13 >> 0x20) >> 1),
                                        CONCAT22((short)((uint)(iVar5 * (short)((ulong)uVar15 >>
                                                                               0x10)) >> 0x10) +
                                                 ((short)((ulong)uVar13 >> 0x10) >> 1),
                                                 (short)((uint)(iVar5 * (short)uVar15) >> 0x10) +
                                                 ((short)uVar13 >> 1))));
        puVar10[1] = CONCAT26((short)((uint)(iVar5 * (short)((ulong)uVar20 >> 0x30)) >> 0x10) +
                              (short)((long)uVar18 >> 0x31),
                              CONCAT24((short)((uint)(iVar5 * (short)((ulong)uVar20 >> 0x20)) >>
                                              0x10) + ((short)((ulong)uVar18 >> 0x20) >> 1),
                                       CONCAT22((short)((uint)(iVar5 * (short)((ulong)uVar20 >> 0x10
                                                                              )) >> 0x10) +
                                                ((short)((ulong)uVar18 >> 0x10) >> 1),
                                                (short)((uint)(iVar5 * (short)uVar20) >> 0x10) +
                                                ((short)uVar18 >> 1))));
        *puVar10 = CONCAT26((short)((uint)(iVar5 * (short)((ulong)uVar19 >> 0x30)) >> 0x10) +
                            (short)((long)uVar17 >> 0x31),
                            CONCAT24((short)((uint)(iVar5 * (short)((ulong)uVar19 >> 0x20)) >> 0x10)
                                     + ((short)((ulong)uVar17 >> 0x20) >> 1),
                                     CONCAT22((short)((uint)(iVar5 * (short)((ulong)uVar19 >> 0x10))
                                                     >> 0x10) +
                                              ((short)((ulong)uVar17 >> 0x10) >> 1),
                                              (short)((uint)(iVar5 * (short)uVar19) >> 0x10) +
                                              ((short)uVar17 >> 1))));
        puVar10 = puVar10 + 4;
      } while (uVar12 != 0);
      if (uVar9 == uVar7) goto LAB_00f071c8;
    }
    do {
      uVar12 = uVar9 + 1;
      local_80[uVar9] =
           (short)((ulong)(long)local_80[uVar9] >> 1) +
           (short)((uint)(local_a0[uVar9] * iVar5) >> 0x10);
      uVar9 = uVar12;
    } while ((long)uVar12 < (long)uVar7);
  }
LAB_00f071c8:
  bVar6 = true;
LAB_00f071cc:
  FUN_00f07358(param_1 + 0x1298,param_3,*(undefined8 *)(param_1 + 0x1260),local_80,iVar2 + iVar1,
               *(undefined4 *)(param_1 + 0x1234),(long)*(char *)(param_1 + 0x12ad));
  FUN_00ee8d10((void *)((long)param_2 + 0x20),param_3,*(undefined4 *)(param_1 + 0x1220),
               *(undefined4 *)(param_1 + 0x13f4));
  if (bVar6) {
    FUN_00f07e14(auStack_60,param_4,param_3,(long)*(char *)(param_1 + 0x12af),
                 *(undefined4 *)(param_1 + 0x1220));
    FUN_00ee8d10(param_2,auStack_60,*(undefined4 *)(param_1 + 0x1220),
                 *(undefined4 *)(param_1 + 0x13f4));
  }
  else {
    memcpy(param_2,(void *)((long)param_2 + 0x20),(long)*(int *)(param_1 + 0x1220) << 1);
  }
  return;
}

