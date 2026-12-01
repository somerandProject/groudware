// rea decompile_all
// name: FUN_00f8475c
// address: 0xf8475c
// body: available
// range: 0xf8475c-0xf84fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f8475c(long param_1,long *param_2)

{
  uint *puVar1;
  byte *pbVar2;
  long lVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  ushort uVar7;
  int iVar8;
  bool bVar9;
  int *piVar10;
  ushort *puVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  int iVar15;
  ulong uVar16;
  long lVar17;
  short *psVar18;
  ulong uVar19;
  long lVar20;
  undefined4 uVar21;
  long lVar22;
  long *plVar23;
  long lVar24;
  int iVar25;
  ulong uVar26;
  uint uVar27;
  short *psVar28;
  short *psVar29;
  ulong uVar30;
  long lVar31;
  uint uVar32;
  ushort uVar33;
  uint uVar34;
  int iVar35;
  long lVar36;
  ushort *puVar37;
  ushort auStack_30 [4];
  short local_28;
  short local_26;
  short local_24;
  short local_22;
  short local_20;
  short local_1e;
  short local_1c;
  short local_1a;
  short local_18;
  short local_16;
  short local_14;
  short local_12;
  
  psVar18 = (short *)*param_2;
  lVar22 = *(long *)param_2[2];
  uVar13 = *(uint *)(param_2[2] + 0x14);
  puVar1 = (uint *)(param_1 + 0x14a4);
  puVar1[0] = 0;
  puVar1[1] = 0x23d;
  if ((int)uVar13 < 1) {
    uVar27 = 0;
    uVar19 = 0xffffffff;
LAB_00f84820:
    do {
      uVar32 = (uint)uVar19;
      uVar12 = 0;
      if ((int)uVar32 < 2) {
        uVar12 = uVar32 + 1;
      }
      *(int *)(param_1 + 0x14a4) = (int)((long)(int)uVar27 + 1);
      *(uint *)(param_1 + ((long)(int)uVar27 + 1) * 4 + 0xbb0) = uVar12;
      *(undefined2 *)
       ((long)psVar18 + (-(ulong)(uVar12 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar12 << 2)) = 1;
      *(undefined1 *)(param_1 + (int)uVar12 + 0x14ac) = 0;
      if ((int)uVar32 < 2) {
        uVar32 = uVar32 + 1;
      }
      uVar19 = (ulong)uVar32;
      *(long *)(param_1 + 0x1708) = *(long *)(param_1 + 0x1708) + -1;
      if (lVar22 != 0) {
        *(ulong *)(param_1 + 0x1710) =
             *(long *)(param_1 + 0x1710) - (ulong)*(ushort *)(lVar22 + (long)(int)uVar12 * 4 + 2);
      }
      uVar27 = *puVar1;
    } while ((int)uVar27 < 2);
LAB_00f8487c:
    uVar19 = (ulong)(uVar27 >> 1);
    *(uint *)(param_2 + 1) = uVar32;
    do {
      iVar15 = *(int *)(param_1 + uVar19 * 4 + 0xbb0);
      uVar12 = (int)uVar19 * 2;
      uVar26 = uVar19;
      if ((int)uVar12 <= (int)uVar27) {
        uVar26 = uVar19 & 0xffffffff;
        if ((int)uVar12 < (int)uVar27) goto LAB_00f84908;
LAB_00f84940:
        uVar30 = (ulong)(int)uVar12;
        do {
          uVar27 = uVar12;
LAB_00f84948:
          uVar34 = (uint)uVar26;
          uVar12 = *(uint *)(param_1 + uVar30 * 4 + 0xbb0);
          uVar33 = *(ushort *)
                    ((long)psVar18 +
                    (-(ulong)(uVar12 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar12 << 2));
          if (((ushort)psVar18[(long)iVar15 * 2] < uVar33) ||
             ((psVar18[(long)iVar15 * 2] == uVar33 &&
              (*(byte *)(param_1 + iVar15 + 0x14ac) <= *(byte *)(param_1 + (int)uVar12 + 0x14ac)))))
          {
LAB_00f84890:
            uVar26 = (ulong)(int)uVar34;
            break;
          }
          *(uint *)(param_1 + (long)(int)uVar34 * 4 + 0xbb0) = uVar12;
          uVar12 = uVar27 * 2;
          uVar26 = (ulong)uVar27;
          uVar34 = uVar27;
          if (*(int *)(param_1 + 0x14a4) < (int)uVar12) goto LAB_00f84890;
          if (*(int *)(param_1 + 0x14a4) <= (int)uVar12) goto LAB_00f84940;
LAB_00f84908:
          uVar30 = (ulong)(int)uVar12;
          uVar16 = uVar30 | 1;
          lVar22 = (long)*(int *)(param_1 + 0xbb0 + (long)(int)uVar12 * 4);
          lVar31 = (long)*(int *)(param_1 + 0xbb0 + uVar16 * 4);
          if ((ushort)psVar18[lVar31 * 2] < (ushort)psVar18[lVar22 * 2]) goto LAB_00f84934;
          if (psVar18[lVar31 * 2] == psVar18[lVar22 * 2]) goto code_r0x00f84988;
        } while( true );
      }
      *(int *)(param_1 + uVar26 * 4 + 0xbb0) = iVar15;
      uVar27 = *(uint *)(param_1 + 0x14a4);
      uVar19 = uVar19 - 1;
    } while (0 < (long)uVar19);
    lVar22 = (long)(int)uVar13;
    do {
      iVar15 = *(int *)(param_1 + 0xbb4);
      *(uint *)(param_1 + 0x14a4) = uVar27 - 1;
      iVar4 = *(int *)(param_1 + (long)(int)uVar27 * 4 + 0xbb0);
      *(int *)(param_1 + 0xbb4) = iVar4;
      if (2 < (int)uVar27) {
        uVar34 = 1;
        uVar13 = 2;
        uVar12 = uVar34;
        if (2 < (int)(uVar27 - 1)) goto LAB_00f84a40;
LAB_00f84a78:
        uVar19 = (ulong)(int)uVar13;
        uVar12 = uVar34;
        do {
          uVar34 = uVar13;
LAB_00f84a80:
          uVar13 = *(uint *)(param_1 + uVar19 * 4 + 0xbb0);
          uVar33 = *(ushort *)
                    ((long)psVar18 +
                    (-(ulong)(uVar13 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar13 << 2));
          if (((ushort)psVar18[(long)iVar4 * 2] < uVar33) ||
             ((psVar18[(long)iVar4 * 2] == uVar33 &&
              (*(byte *)(param_1 + iVar4 + 0x14ac) <= *(byte *)(param_1 + (int)uVar13 + 0x14ac)))))
          {
LAB_00f84ae0:
            lVar31 = (long)(int)uVar12;
            goto LAB_00f84ae4;
          }
          *(uint *)(param_1 + (long)(int)uVar12 * 4 + 0xbb0) = uVar13;
          uVar13 = uVar34 * 2;
          uVar12 = uVar34;
          if (*(int *)(param_1 + 0x14a4) < (int)uVar13) goto LAB_00f84ae0;
          if (*(int *)(param_1 + 0x14a4) <= (int)uVar13) goto LAB_00f84a78;
LAB_00f84a40:
          uVar19 = (ulong)(int)uVar13;
          lVar31 = (long)*(int *)(param_1 + 0xbb0 + (long)(int)uVar13 * 4);
          lVar17 = (long)*(int *)(param_1 + 0xbb0 + (uVar19 | 1) * 4);
          if ((ushort)psVar18[lVar17 * 2] < (ushort)psVar18[lVar31 * 2]) goto LAB_00f84a6c;
          if (psVar18[lVar17 * 2] == psVar18[lVar31 * 2]) goto code_r0x00f84ac0;
        } while( true );
      }
      lVar31 = 1;
LAB_00f84ae4:
      lVar17 = param_1 + 0xbb0;
      *(int *)(lVar17 + lVar31 * 4) = iVar4;
      iVar4 = *(int *)(param_1 + 0xbb4);
      lVar31 = (long)*(int *)(param_1 + 0x14a8) + -1;
      *(int *)(param_1 + 0x14a8) = (int)lVar31;
      *(int *)(lVar17 + lVar31 * 4) = iVar15;
      lVar31 = (long)*(int *)(param_1 + 0x14a8) + -1;
      *(int *)(param_1 + 0x14a8) = (int)lVar31;
      *(int *)(lVar17 + lVar31 * 4) = iVar4;
      lVar17 = lVar22 * 2;
      psVar18[lVar17] = psVar18[(long)iVar4 * 2] + psVar18[(long)iVar15 * 2];
      lVar31 = param_1 + 0x14ac;
      bVar5 = *(byte *)(lVar31 + iVar15);
      bVar6 = *(byte *)(lVar31 + iVar4);
      pbVar2 = (byte *)(lVar31 + lVar22);
      if (bVar6 <= bVar5) {
        bVar6 = bVar5;
      }
      *pbVar2 = bVar6 + 1;
      uVar21 = (undefined4)lVar22;
      (psVar18 + (long)iVar4 * 2)[1] = (short)lVar22;
      (psVar18 + (long)iVar15 * 2)[1] = (short)lVar22;
      lVar22 = lVar22 + 1;
      *(undefined4 *)(param_1 + 0xbb4) = uVar21;
      if (1 < *(int *)(param_1 + 0x14a4)) {
        uVar12 = 1;
        uVar13 = 2;
        uVar27 = uVar12;
        if (2 < *(int *)(param_1 + 0x14a4)) goto LAB_00f84ba0;
LAB_00f84bd8:
        uVar19 = (ulong)(int)uVar13;
        uVar27 = uVar12;
        do {
          uVar12 = uVar13;
LAB_00f84be0:
          uVar13 = *(uint *)(param_1 + uVar19 * 4 + 0xbb0);
          uVar33 = psVar18[lVar17];
          uVar7 = *(ushort *)
                   ((long)psVar18 +
                   (-(ulong)(uVar13 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar13 << 2));
          if ((uVar33 < uVar7) ||
             ((uVar33 == uVar7 && (*pbVar2 <= *(byte *)(param_1 + (int)uVar13 + 0x14ac))))) {
LAB_00f84c40:
            lVar31 = (long)(int)uVar27;
            goto LAB_00f849b4;
          }
          *(uint *)(param_1 + (long)(int)uVar27 * 4 + 0xbb0) = uVar13;
          uVar13 = uVar12 * 2;
          uVar27 = uVar12;
          if (*(int *)(param_1 + 0x14a4) < (int)uVar13) goto LAB_00f84c40;
          if (*(int *)(param_1 + 0x14a4) <= (int)uVar13) goto LAB_00f84bd8;
LAB_00f84ba0:
          uVar19 = (ulong)(int)uVar13;
          lVar36 = (long)*(int *)(param_1 + 0xbb0 + (long)(int)uVar13 * 4);
          lVar31 = (long)*(int *)(param_1 + 0xbb0 + (uVar19 | 1) * 4);
          if ((ushort)psVar18[lVar31 * 2] < (ushort)psVar18[lVar36 * 2]) goto LAB_00f84bcc;
          if (psVar18[lVar31 * 2] == psVar18[lVar36 * 2]) goto code_r0x00f84c20;
        } while( true );
      }
      lVar31 = 1;
LAB_00f849b4:
      *(undefined4 *)(param_1 + lVar31 * 4 + 0xbb0) = uVar21;
      uVar27 = *(uint *)(param_1 + 0x14a4);
    } while (1 < (int)uVar27);
    lVar22 = (long)*(int *)(param_1 + 0x14a8) + -1;
    *(int *)(param_1 + 0x14a8) = (int)lVar22;
    *(undefined4 *)(param_1 + 0xbb0 + lVar22 * 4) = *(undefined4 *)(param_1 + 0xbb4);
    plVar23 = (long *)param_2[2];
    lVar20 = *param_2;
    lVar17 = param_2[1];
    lVar22 = *plVar23;
    lVar31 = plVar23[1];
    lVar36 = plVar23[2];
    iVar4 = (int)plVar23[3];
    lVar24 = (long)iVar4;
    *(undefined8 *)(param_1 + 0xba8) = 0;
    *(undefined8 *)(param_1 + 0xba0) = 0;
    *(undefined8 *)(param_1 + 0xb98) = 0;
    *(undefined8 *)(param_1 + 0xb90) = 0;
    *(undefined2 *)
     (lVar20 + (long)*(int *)(param_1 + 0xbb0 + (long)*(int *)(param_1 + 0x14a8) * 4) * 4 + 2) = 0;
    iVar15 = *(int *)(param_1 + 0x14a8) + 1;
    if (iVar15 < 0x23d) {
      iVar25 = 0;
      iVar35 = *(int *)(param_1 + 0x14a8) + -0x23c;
      piVar10 = (int *)(param_1 + (long)iVar15 * 4 + 0xbb0);
      do {
        iVar15 = *piVar10;
        lVar14 = (long)iVar15;
        lVar3 = lVar20 + lVar14 * 4;
        uVar33 = *(ushort *)(lVar20 + (ulong)*(ushort *)(lVar3 + 2) * 4 + 2);
        if ((int)(uint)uVar33 < iVar4) {
          iVar8 = uVar33 + 1;
        }
        else {
          iVar25 = iVar25 + 1;
          iVar8 = iVar4;
        }
        *(short *)(lVar3 + 2) = (short)iVar8;
        if (iVar15 <= (int)lVar17) {
          lVar3 = param_1 + (long)iVar8 * 2;
          *(short *)(lVar3 + 0xb90) = *(short *)(lVar3 + 0xb90) + 1;
          if (iVar15 < (int)lVar36) {
            iVar15 = 0;
          }
          else {
            iVar15 = *(int *)(lVar31 + (long)(iVar15 - (int)lVar36) * 4);
          }
          uVar19 = (ulong)*(ushort *)(lVar20 + lVar14 * 4);
          *(ulong *)(param_1 + 0x1708) =
               *(long *)(param_1 + 0x1708) + uVar19 * (long)(iVar15 + iVar8);
          if (lVar22 != 0) {
            *(ulong *)(param_1 + 0x1710) =
                 *(long *)(param_1 + 0x1710) +
                 ((ulong)*(ushort *)(lVar22 + lVar14 * 4 + 2) + (long)iVar15) * uVar19;
          }
        }
        bVar9 = iVar35 != -1;
        iVar35 = iVar35 + 1;
        piVar10 = piVar10 + 1;
      } while (bVar9);
      if (iVar25 != 0) {
        puVar11 = (ushort *)(param_1 + lVar24 * 2 + 0xb90);
        do {
          lVar22 = (lVar24 << 0x20) + 0x100000000;
          puVar37 = puVar11;
          do {
            puVar37 = puVar37 + -1;
            lVar22 = lVar22 + -0x100000000;
          } while (*puVar37 == 0);
          lVar22 = param_1 + (lVar22 >> 0x1f);
          *puVar37 = *puVar37 - 1;
          iVar25 = iVar25 + -2;
          *(short *)(lVar22 + 0xb90) = *(short *)(lVar22 + 0xb90) + 2;
          uVar33 = *puVar11 - 1;
          *puVar11 = uVar33;
        } while (0 < iVar25);
        if (iVar4 != 0) {
          uVar19 = 0x23d;
LAB_00f84dbc:
          uVar13 = (uint)uVar33;
          do {
            lVar22 = 0;
            do {
              if (uVar13 == 0) {
                lVar24 = lVar24 + -1;
                if ((int)lVar24 == 0) goto LAB_00f84e2c;
                uVar33 = *(ushort *)(param_1 + lVar24 * 2 + 0xb90);
                uVar19 = uVar19 & 0xffffffff;
                goto LAB_00f84dbc;
              }
              iVar15 = *(int *)(param_1 + 0xbac + (long)(int)uVar19 * 4 + lVar22 * 4);
              lVar22 = lVar22 + -1;
            } while ((int)lVar17 < iVar15);
            puVar11 = (ushort *)(lVar20 + (long)iVar15 * 4 + 2);
            uVar33 = *puVar11;
            uVar19 = lVar22 + (uVar19 & 0xffffffff);
            if ((uint)lVar24 != (uint)uVar33) {
              *(ulong *)(param_1 + 0x1708) =
                   *(long *)(param_1 + 0x1708) +
                   (lVar24 - (ulong)uVar33) * (ulong)*(ushort *)(lVar20 + (long)iVar15 * 4);
              *puVar11 = (ushort)lVar24;
            }
            uVar13 = uVar13 - 1;
          } while( true );
        }
      }
    }
LAB_00f84e2c:
    auStack_30[1] = *(short *)(param_1 + 0xb90) * 2;
    auStack_30[2] = (auStack_30[1] + *(short *)(param_1 + 0xb92)) * 2;
    auStack_30[3] = (auStack_30[2] + *(short *)(param_1 + 0xb94)) * 2;
    local_28 = (auStack_30[3] + *(short *)(param_1 + 0xb96)) * 2;
    local_26 = (local_28 + *(short *)(param_1 + 0xb98)) * 2;
    local_24 = (local_26 + *(short *)(param_1 + 0xb9a)) * 2;
    local_22 = (local_24 + *(short *)(param_1 + 0xb9c)) * 2;
    local_20 = (local_22 + *(short *)(param_1 + 0xb9e)) * 2;
    local_1e = (local_20 + *(short *)(param_1 + 0xba0)) * 2;
    local_1c = (local_1e + *(short *)(param_1 + 0xba2)) * 2;
    local_1a = (local_1c + *(short *)(param_1 + 0xba4)) * 2;
    local_18 = (local_1a + *(short *)(param_1 + 0xba6)) * 2;
    local_16 = (*(short *)(param_1 + 0xba8) + local_18) * 2;
    local_14 = (*(short *)(param_1 + 0xbaa) + local_16) * 2;
    local_12 = (local_14 + *(short *)(param_1 + 0xbac)) * 2;
    if (-1 < (int)uVar32) {
      uVar19 = 0;
      do {
        uVar26 = (ulong)(ushort)psVar18[uVar19 * 2 + 1];
        if (psVar18[uVar19 * 2 + 1] != 0) {
          uVar27 = (uint)auStack_30[uVar26];
          uVar13 = 0;
          auStack_30[uVar26] = auStack_30[uVar26] + 1;
          do {
            uVar34 = (int)uVar26 - 1;
            uVar26 = (ulong)uVar34;
            uVar12 = uVar13 | uVar27 & 1;
            uVar27 = uVar27 >> 1;
            uVar13 = uVar12 << 1;
          } while (0 < (int)uVar34);
          psVar18[uVar19 * 2] = (short)uVar12;
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 != uVar32 + 1);
    }
    return;
  }
  uVar26 = 0;
  psVar28 = psVar18 + 1;
  uVar19 = 0xffffffff;
  if (*psVar18 != 0) goto LAB_00f847c8;
  do {
    *psVar28 = 0;
    psVar29 = psVar28;
    while( true ) {
      uVar32 = (uint)uVar19;
      uVar26 = uVar26 + 1;
      psVar28 = psVar29 + 2;
      if (uVar13 == uVar26) {
        uVar27 = *puVar1;
        if ((int)uVar27 < 2) goto LAB_00f84820;
        goto LAB_00f8487c;
      }
      if (psVar29[1] == 0) break;
LAB_00f847c8:
      lVar31 = (long)*(int *)(param_1 + 0x14a4) + 1;
      *(int *)(param_1 + 0x14a4) = (int)lVar31;
      *(int *)(param_1 + lVar31 * 4 + 0xbb0) = (int)uVar26;
      *(undefined1 *)(param_1 + 0x14ac + uVar26) = 0;
      uVar19 = uVar26 & 0xffffffff;
      psVar29 = psVar28;
    }
  } while( true );
code_r0x00f84988:
  uVar27 = uVar12;
  if (*(byte *)(param_1 + 0x14ac + lVar31) <= *(byte *)(param_1 + 0x14ac + lVar22)) {
LAB_00f84934:
    uVar30 = uVar16;
    uVar27 = (uint)uVar16;
  }
  goto LAB_00f84948;
code_r0x00f84ac0:
  uVar34 = uVar13;
  if (*(byte *)(param_1 + 0x14ac + lVar17) <= *(byte *)(param_1 + 0x14ac + lVar31)) {
LAB_00f84a6c:
    uVar19 = uVar19 | 1;
    uVar34 = uVar13 | 1;
  }
  goto LAB_00f84a80;
code_r0x00f84c20:
  uVar12 = uVar13;
  if (*(byte *)(param_1 + 0x14ac + lVar31) <= *(byte *)(param_1 + 0x14ac + lVar36)) {
LAB_00f84bcc:
    uVar19 = uVar19 | 1;
    uVar12 = uVar13 | 1;
  }
  goto LAB_00f84be0;
}

