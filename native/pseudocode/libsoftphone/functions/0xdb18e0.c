// rea decompile_all
// name: FUN_00db18e0
// address: 0xdb18e0
// body: available
// range: 0xdb18e0-0xdb2017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00db18e0(long param_1,undefined4 *param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  long *plVar15;
  int *piVar16;
  int iVar17;
  undefined8 uVar18;
  
  if ((*(int *)(param_1 + 0x58) - 1U < 2) && (iVar2 = *(int *)(param_1 + 0x98), iVar2 != 0)) {
    lVar10 = *(long *)(param_1 + 0x90);
    lVar11 = (long)iVar2;
    sVar5 = *(short *)(param_3 + 0x24);
    lVar7 = lVar11 + -1;
    uVar9 = *(undefined8 *)(param_3 + 0x1c);
    iVar3 = *(int *)(param_3 + 0x10);
    piVar16 = (int *)(lVar10 + lVar11 * 0x2d8 + -0x200);
    uVar1 = (uint)uVar9 & 0xffff;
    uVar12 = (uint)((ulong)uVar9 >> 0x10) & 0xffff;
    uVar13 = (uint)((ulong)uVar9 >> 0x20) & 0xffff;
    lVar8 = *(long *)(param_3 + 0x14);
    lVar14 = lVar7;
    iVar17 = iVar2;
    do {
      sVar6 = (short)((ulong)uVar9 >> 0x30);
      if (((sVar5 == (short)piVar16[-0x2b]) &&
          (((piVar16[-0x30] != 0 && (piVar16[-0x30] == iVar3)) ||
           (((((short)piVar16[-0x2f] != 0 ||
              ((((*(short *)((long)piVar16 + -0xba) != 0 || ((short)piVar16[-0x2e] != 0)) ||
                (*(short *)((long)piVar16 + -0xb6) != 0)) ||
               (((short)piVar16[-0x2d] != 0 || (*(short *)((long)piVar16 + -0xb2) != 0)))))) ||
             (((short)piVar16[-0x2c] != 0 || (*(short *)((long)piVar16 + -0xae) != 0)))) &&
            (((*(long *)(piVar16 + -0x2f) == lVar8 &&
              (uVar18 = *(undefined8 *)(piVar16 + -0x2d), ((uint)uVar18 & 0xffff) == uVar1)) &&
             ((((uint)((ulong)uVar18 >> 0x10) & 0xffff) == uVar12 &&
              ((((uint)((ulong)uVar18 >> 0x20) & 0xffff) == uVar13 &&
               ((short)((ulong)uVar18 >> 0x30) == sVar6)))))))))))) ||
         (((((iVar4 = piVar16[2], *piVar16 != 0 || iVar4 != 0 ||
             (((((short)piVar16[3] != 0 || (*(short *)((long)piVar16 + 0xe) != 0)) ||
               ((short)piVar16[4] != 0)) ||
              (((*(short *)((long)piVar16 + 0x12) != 0 || ((short)piVar16[5] != 0)) ||
               ((*(short *)((long)piVar16 + 0x16) != 0 ||
                (((short)piVar16[6] != 0 || (*(short *)((long)piVar16 + 0x1a) != 0)))))))))) &&
            (sVar5 == (short)piVar16[7])) &&
           (((iVar4 != 0 && (iVar4 == iVar3)) ||
            (((((((short)piVar16[3] != 0 ||
                 (((*(short *)((long)piVar16 + 0xe) != 0 || ((short)piVar16[4] != 0)) ||
                  (*(short *)((long)piVar16 + 0x12) != 0)))) ||
                ((((short)piVar16[5] != 0 || (*(short *)((long)piVar16 + 0x16) != 0)) ||
                 ((short)piVar16[6] != 0)))) || (*(short *)((long)piVar16 + 0x1a) != 0)) &&
              ((*(long *)(piVar16 + 3) == lVar8 &&
               (uVar18 = *(undefined8 *)(piVar16 + 5), ((uint)uVar18 & 0xffff) == uVar1)))) &&
             ((((uint)((ulong)uVar18 >> 0x10) & 0xffff) == uVar12 &&
              ((((uint)((ulong)uVar18 >> 0x20) & 0xffff) == uVar13 &&
               ((short)((ulong)uVar18 >> 0x30) == sVar6)))))))))) ||
          (((((iVar4 = piVar16[0x1e], piVar16[0x1c] != 0 || iVar4 != 0 ||
              (((((short)piVar16[0x1f] != 0 || (*(short *)((long)piVar16 + 0x7e) != 0)) ||
                ((short)piVar16[0x20] != 0)) ||
               ((*(short *)((long)piVar16 + 0x82) != 0 || ((short)piVar16[0x21] != 0)))))) ||
             ((*(short *)((long)piVar16 + 0x86) != 0 ||
              (((short)piVar16[0x22] != 0 || (*(short *)((long)piVar16 + 0x8a) != 0)))))) &&
            (sVar5 == (short)piVar16[0x23])) &&
           (((iVar4 != 0 && (iVar4 == iVar3)) ||
            ((((((short)piVar16[0x1f] != 0 ||
                (((*(short *)((long)piVar16 + 0x7e) != 0 || ((short)piVar16[0x20] != 0)) ||
                 (*(short *)((long)piVar16 + 0x82) != 0)))) ||
               ((((short)piVar16[0x21] != 0 || (*(short *)((long)piVar16 + 0x86) != 0)) ||
                ((short)piVar16[0x22] != 0)))) || (*(short *)((long)piVar16 + 0x8a) != 0)) &&
             (((*(long *)(piVar16 + 0x1f) == lVar8 &&
               (uVar18 = *(undefined8 *)(piVar16 + 0x21), ((uint)uVar18 & 0xffff) == uVar1)) &&
              ((((uint)((ulong)uVar18 >> 0x10) & 0xffff) == uVar12 &&
               ((((uint)((ulong)uVar18 >> 0x20) & 0xffff) == uVar13 &&
                ((short)((ulong)uVar18 >> 0x30) == sVar6)))))))))))))))) goto LAB_00db1fe8;
      iVar17 = iVar17 + -1;
      lVar14 = lVar14 + -1;
      piVar16 = piVar16 + -0xb6;
    } while (iVar17 != 0);
    if (iVar2 != 0) {
      piVar16 = (int *)(lVar10 + lVar11 * 0x2d8 + -0x2c0);
      do {
        lVar11 = lVar11 + -1;
        if (((*piVar16 != 0) && (*piVar16 == iVar3)) ||
           ((((((short)piVar16[1] != 0 ||
               (((*(short *)((long)piVar16 + 6) != 0 || ((short)piVar16[2] != 0)) ||
                (*(short *)((long)piVar16 + 10) != 0)))) ||
              ((((short)piVar16[3] != 0 || (*(short *)((long)piVar16 + 0xe) != 0)) ||
               ((short)piVar16[4] != 0)))) || (*(short *)((long)piVar16 + 0x12) != 0)) &&
            (((*(long *)(piVar16 + 1) == lVar8 &&
              (uVar9 = *(undefined8 *)(piVar16 + 3), ((uint)uVar9 & 0xffff) == uVar1)) &&
             ((((uint)((ulong)uVar9 >> 0x10) & 0xffff) == uVar12 &&
              ((((uint)((ulong)uVar9 >> 0x20) & 0xffff) == uVar13 &&
               ((short)((ulong)uVar9 >> 0x30) == sVar6)))))))))) {
LAB_00db1fe4:
          lVar14 = lVar11;
          break;
        }
        iVar2 = piVar16[0x32];
        if (piVar16[0x30] != 0 || iVar2 != 0) {
          if ((iVar2 == 0) || (iVar2 != iVar3)) {
            sVar5 = (short)piVar16[0x33];
            goto LAB_00db1e00;
          }
          goto LAB_00db1fe4;
        }
        sVar5 = (short)piVar16[0x33];
        if (sVar5 == 0) {
          if ((((((*(short *)((long)piVar16 + 0xce) != 0) || ((short)piVar16[0x34] != 0)) ||
                (*(short *)((long)piVar16 + 0xd2) != 0)) ||
               (((short)piVar16[0x35] != 0 || (*(short *)((long)piVar16 + 0xd6) != 0)))) ||
              ((short)piVar16[0x36] != 0)) || (*(short *)((long)piVar16 + 0xda) != 0)) {
            plVar15 = (long *)(piVar16 + 0x33);
LAB_00db1e10:
            if ((((*(short *)((long)piVar16 + 0xce) != 0) || ((short)piVar16[0x34] != 0)) ||
                ((*(short *)((long)piVar16 + 0xd2) != 0 ||
                 ((((short)piVar16[0x35] != 0 || (*(short *)((long)piVar16 + 0xd6) != 0)) ||
                  ((short)piVar16[0x36] != 0)))))) || (*(short *)((long)piVar16 + 0xda) != 0))
            goto LAB_00db1e6c;
          }
        }
        else {
LAB_00db1e00:
          if (sVar5 == 0) {
            plVar15 = (long *)(lVar10 + lVar11 * 0x2d8 + 0xe4);
            goto LAB_00db1e10;
          }
          plVar15 = (long *)(piVar16 + 0x33);
LAB_00db1e6c:
          if (((*plVar15 == lVar8) &&
              (uVar9 = *(undefined8 *)(piVar16 + 0x35), ((uint)uVar9 & 0xffff) == uVar1)) &&
             ((((uint)((ulong)uVar9 >> 0x10) & 0xffff) == uVar12 &&
              ((((uint)((ulong)uVar9 >> 0x20) & 0xffff) == uVar13 &&
               ((short)((ulong)uVar9 >> 0x30) == sVar6)))))) goto LAB_00db1fe4;
        }
        iVar2 = piVar16[0x4e];
        if (piVar16[0x4c] == 0 && iVar2 == 0) {
          sVar5 = (short)piVar16[0x4f];
          if (sVar5 != 0) goto LAB_00db1f34;
          if ((((*(short *)((long)piVar16 + 0x13e) != 0) || ((short)piVar16[0x50] != 0)) ||
              (*(short *)((long)piVar16 + 0x142) != 0)) ||
             ((((short)piVar16[0x51] != 0 || (*(short *)((long)piVar16 + 0x146) != 0)) ||
              (((short)piVar16[0x52] != 0 || (*(short *)((long)piVar16 + 0x14a) != 0)))))) {
            plVar15 = (long *)(piVar16 + 0x4f);
            goto LAB_00db1f44;
          }
        }
        else {
          if ((iVar2 != 0) && (iVar2 == iVar3)) {
            lVar14 = lVar7;
            break;
          }
          sVar5 = (short)piVar16[0x4f];
LAB_00db1f34:
          if (sVar5 == 0) {
            plVar15 = (long *)(lVar10 + lVar11 * 0x2d8 + 0x154);
LAB_00db1f44:
            if (((*(short *)((long)piVar16 + 0x13e) == 0) && ((short)piVar16[0x50] == 0)) &&
               ((*(short *)((long)piVar16 + 0x142) == 0 &&
                (((((short)piVar16[0x51] == 0 && (*(short *)((long)piVar16 + 0x146) == 0)) &&
                  ((short)piVar16[0x52] == 0)) && (*(short *)((long)piVar16 + 0x14a) == 0))))))
            goto LAB_00db1cb4;
          }
          else {
            plVar15 = (long *)(piVar16 + 0x4f);
          }
          if ((((*plVar15 == lVar8) &&
               (uVar9 = *(undefined8 *)(piVar16 + 0x51), ((uint)uVar9 & 0xffff) == uVar1)) &&
              (((uint)((ulong)uVar9 >> 0x10) & 0xffff) == uVar12)) &&
             ((((uint)((ulong)uVar9 >> 0x20) & 0xffff) == uVar13 &&
              ((short)((ulong)uVar9 >> 0x30) == sVar6)))) goto LAB_00db1fe4;
        }
LAB_00db1cb4:
        lVar7 = lVar7 + -1;
        piVar16 = piVar16 + -0xb6;
        lVar14 = 0;
      } while ((int)lVar11 != 0);
LAB_00db1fe8:
      *param_2 = *(undefined4 *)(lVar10 + lVar14 * 0x2d8);
      return 1;
    }
  }
  return 0;
}

