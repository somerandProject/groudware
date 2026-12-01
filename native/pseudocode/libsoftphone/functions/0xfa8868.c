// rea decompile_all
// name: WebRtcAecm_CalcEnergies
// address: 0xfa8868
// body: available
// range: 0xfa8868-0xfa8c7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfa8c7c to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WebRtcAecm_CalcEnergies(AecmCore*, unsigned short const*, short, unsigned int, int*) */

void WebRtcAecm_CalcEnergies
               (AecmCore *param_1,ushort *param_2,short param_3,uint param_4,int *param_5)

{
  AecmCore *__src;
  AecmCore *__src_00;
  AecmCore *pAVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  short sVar7;
  short sVar8;
  undefined8 *puVar9;
  short sVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  int local_64;
  undefined8 local_60;
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  __src = param_1 + 0x36c0;
  local_60 = 0;
  local_64 = 0;
  memmove(param_1 + 0x36c2,__src,0x7e);
  if (param_4 == 0) {
    sVar7 = 0x380;
  }
  else {
    sVar7 = ((short)LZCOUNT(param_4) * -0x100 + 0x1f00U |
            (ushort)((param_4 << (ulong)((uint)LZCOUNT(param_4) & 0x1f)) >> 0x17) & 0xff) +
            *(short *)(param_1 + 0x36bc) * -0x100 + 0x380;
  }
  *(short *)__src = sVar7;
  (*WebRtcAecm_CalcLinearEnergies)(param_1,param_2,param_5,&local_64,(long)&local_60 + 4,&local_60);
  __src_00 = param_1 + 0x3742;
  memmove(param_1 + 0x3744,__src_00,0x7e);
  memmove(param_1 + 0x37c4,param_1 + 0x37c2,0x7e);
  if (local_64 == 0) {
    sVar7 = 0x380;
  }
  else {
    sVar7 = ((short)LZCOUNT(local_64) * -0x100 + 0x1f00U |
            (ushort)((uint)(local_64 << (ulong)((uint)LZCOUNT(local_64) & 0x1f)) >> 0x17) & 0xff) +
            param_3 * -0x100 + 0x380;
  }
  *(short *)(param_1 + 0x3740) = sVar7;
  if (local_60._4_4_ == 0) {
    sVar8 = 0x380;
  }
  else {
    sVar8 = ((short)LZCOUNT(local_60._4_4_) * -0x100 + 0x1f00U |
            (ushort)((uint)(local_60._4_4_ << (ulong)((uint)LZCOUNT(local_60._4_4_) & 0x1f)) >> 0x17
                    ) & 0xff) + (param_3 + 0xc) * -0x100 + 0x380;
  }
  *(short *)__src_00 = sVar8;
  if ((int)local_60 == 0) {
    sVar10 = 0x380;
  }
  else {
    sVar10 = ((short)LZCOUNT((int)local_60) * -0x100 + 0x1f00U |
             (ushort)((uint)((int)local_60 << (ulong)((uint)LZCOUNT((int)local_60) & 0x1f)) >> 0x17)
             & 0xff) + (param_3 + 0xc) * -0x100 + 0x380;
  }
  iVar5 = (int)sVar7;
  *(short *)(param_1 + 0x37c2) = sVar10;
  if (iVar5 < 0x402) {
    sVar10 = *(short *)(param_1 + 0x4362);
  }
  else {
    sVar11 = *(short *)(param_1 + 0x435c);
    sVar2 = *(short *)(param_1 + 0x436e);
    sVar10 = sVar7;
    if (1 < ((int)sVar11 - 0x7fffU & 0xffff)) {
      iVar13 = sVar11 - iVar5;
      if (iVar13 == 0 || sVar11 < iVar5) {
        iVar13 = 8;
        if (sVar2 != 0) {
          iVar13 = 0xb;
        }
        sVar10 = sVar11 + (short)(iVar5 - sVar11 >> iVar13);
      }
      else {
        iVar12 = 2;
        if (sVar2 != 0) {
          iVar12 = 3;
        }
        sVar10 = sVar11 - (short)(iVar13 >> iVar12);
      }
    }
    *(short *)(param_1 + 0x435c) = sVar10;
    sVar3 = *(short *)(param_1 + 0x435e);
    sVar11 = sVar7;
    if (1 < ((int)sVar3 - 0x7fffU & 0xffff)) {
      uVar4 = sVar3 - iVar5;
      if (uVar4 == 0 || sVar3 < iVar5) {
        iVar13 = 2;
        if (sVar2 != 0) {
          iVar13 = 4;
        }
        sVar11 = sVar3 + (short)(iVar5 - sVar3 >> iVar13);
      }
      else {
        sVar11 = sVar3 - (short)(uVar4 >> 0xb);
      }
    }
    *(short *)(param_1 + 0x435e) = sVar11;
    *(short *)(param_1 + 0x4360) = sVar11 - sVar10;
    if ((short)(0xa00 - sVar10) < 1) {
      iVar13 = 0xe6;
      if (sVar2 != 0) goto LAB_00fa8b20;
LAB_00fa8b60:
      sVar10 = sVar10 + (short)iVar13;
      *(short *)(param_1 + 0x4362) = sVar10;
    }
    else {
      iVar13 = (int)(((short)(0xa00 - sVar10) * 0x7300 & 0xffff0000U) + 0xe60000) >> 0x10;
      if (sVar2 == 0) goto LAB_00fa8b60;
LAB_00fa8b20:
      pAVar1 = param_1 + 0x436c;
      if (0x400 < *(short *)pAVar1) goto LAB_00fa8b60;
      sVar10 = *(short *)(param_1 + 0x4362);
      if (sVar7 < sVar10) {
        sVar10 = sVar10 + (short)((uint)((iVar13 + sVar7) - (int)sVar10) >> 6);
        *(short *)(param_1 + 0x4362) = sVar10;
        *(short *)pAVar1 = 0;
      }
      else {
        *(short *)pAVar1 = *(short *)pAVar1 + 1;
      }
    }
    *(short *)(param_1 + 0x4364) = sVar10 + 0x100;
  }
  if (sVar10 < iVar5) {
    if ((*(short *)(param_1 + 0x436e) == 0) || (0x3a1 < *(short *)(param_1 + 0x4360))) {
      *(int *)(param_1 + 0x4368) = 1;
      iVar5 = *(int *)(param_1 + 0x10);
    }
    else {
      if (*(int *)(param_1 + 0x4368) == 0) goto LAB_00fa8c50;
      iVar5 = *(int *)(param_1 + 0x10);
    }
    if ((iVar5 != 0) && (*(undefined4 *)(param_1 + 0x10) = 0, *(short *)__src < sVar8)) {
      puVar9 = *(undefined8 **)(param_1 + 0x3e88);
      uVar15 = puVar9[1];
      uVar14 = *puVar9;
      uVar17 = puVar9[3];
      uVar16 = puVar9[2];
      puVar9[1] = CONCAT26((short)((long)uVar15 >> 0x33),
                           CONCAT24((short)((ulong)uVar15 >> 0x20) >> 3,
                                    CONCAT22((short)((ulong)uVar15 >> 0x10) >> 3,(short)uVar15 >> 3)
                                   ));
      *puVar9 = CONCAT26((short)((long)uVar14 >> 0x33),
                         CONCAT24((short)((ulong)uVar14 >> 0x20) >> 3,
                                  CONCAT22((short)((ulong)uVar14 >> 0x10) >> 3,(short)uVar14 >> 3)))
      ;
      uVar19 = puVar9[5];
      uVar18 = puVar9[4];
      uVar15 = puVar9[7];
      uVar14 = puVar9[6];
      puVar9[3] = CONCAT26((short)((long)uVar17 >> 0x33),
                           CONCAT24((short)((ulong)uVar17 >> 0x20) >> 3,
                                    CONCAT22((short)((ulong)uVar17 >> 0x10) >> 3,(short)uVar17 >> 3)
                                   ));
      puVar9[2] = CONCAT26((short)((long)uVar16 >> 0x33),
                           CONCAT24((short)((ulong)uVar16 >> 0x20) >> 3,
                                    CONCAT22((short)((ulong)uVar16 >> 0x10) >> 3,(short)uVar16 >> 3)
                                   ));
      puVar9[5] = CONCAT26((short)((long)uVar19 >> 0x33),
                           CONCAT24((short)((ulong)uVar19 >> 0x20) >> 3,
                                    CONCAT22((short)((ulong)uVar19 >> 0x10) >> 3,(short)uVar19 >> 3)
                                   ));
      puVar9[4] = CONCAT26((short)((long)uVar18 >> 0x33),
                           CONCAT24((short)((ulong)uVar18 >> 0x20) >> 3,
                                    CONCAT22((short)((ulong)uVar18 >> 0x10) >> 3,(short)uVar18 >> 3)
                                   ));
      uVar17 = puVar9[9];
      uVar16 = puVar9[8];
      uVar19 = puVar9[0xb];
      uVar18 = puVar9[10];
      puVar9[7] = CONCAT26((short)((long)uVar15 >> 0x33),
                           CONCAT24((short)((ulong)uVar15 >> 0x20) >> 3,
                                    CONCAT22((short)((ulong)uVar15 >> 0x10) >> 3,(short)uVar15 >> 3)
                                   ));
      puVar9[6] = CONCAT26((short)((long)uVar14 >> 0x33),
                           CONCAT24((short)((ulong)uVar14 >> 0x20) >> 3,
                                    CONCAT22((short)((ulong)uVar14 >> 0x10) >> 3,(short)uVar14 >> 3)
                                   ));
      puVar9[9] = CONCAT26((short)((long)uVar17 >> 0x33),
                           CONCAT24((short)((ulong)uVar17 >> 0x20) >> 3,
                                    CONCAT22((short)((ulong)uVar17 >> 0x10) >> 3,(short)uVar17 >> 3)
                                   ));
      puVar9[8] = CONCAT26((short)((long)uVar16 >> 0x33),
                           CONCAT24((short)((ulong)uVar16 >> 0x20) >> 3,
                                    CONCAT22((short)((ulong)uVar16 >> 0x10) >> 3,(short)uVar16 >> 3)
                                   ));
      uVar15 = puVar9[0xd];
      uVar14 = puVar9[0xc];
      uVar17 = puVar9[0xf];
      uVar16 = puVar9[0xe];
      puVar9[0xb] = CONCAT26((short)((long)uVar19 >> 0x33),
                             CONCAT24((short)((ulong)uVar19 >> 0x20) >> 3,
                                      CONCAT22((short)((ulong)uVar19 >> 0x10) >> 3,
                                               (short)uVar19 >> 3)));
      puVar9[10] = CONCAT26((short)((long)uVar18 >> 0x33),
                            CONCAT24((short)((ulong)uVar18 >> 0x20) >> 3,
                                     CONCAT22((short)((ulong)uVar18 >> 0x10) >> 3,(short)uVar18 >> 3
                                             )));
      puVar9[0xd] = CONCAT26((short)((long)uVar15 >> 0x33),
                             CONCAT24((short)((ulong)uVar15 >> 0x20) >> 3,
                                      CONCAT22((short)((ulong)uVar15 >> 0x10) >> 3,
                                               (short)uVar15 >> 3)));
      puVar9[0xc] = CONCAT26((short)((long)uVar14 >> 0x33),
                             CONCAT24((short)((ulong)uVar14 >> 0x20) >> 3,
                                      CONCAT22((short)((ulong)uVar14 >> 0x10) >> 3,
                                               (short)uVar14 >> 3)));
      puVar9[0xf] = CONCAT26((short)((long)uVar17 >> 0x33),
                             CONCAT24((short)((ulong)uVar17 >> 0x20) >> 3,
                                      CONCAT22((short)((ulong)uVar17 >> 0x10) >> 3,
                                               (short)uVar17 >> 3)));
      puVar9[0xe] = CONCAT26((short)((long)uVar16 >> 0x33),
                             CONCAT24((short)((ulong)uVar16 >> 0x20) >> 3,
                                      CONCAT22((short)((ulong)uVar16 >> 0x10) >> 3,
                                               (short)uVar16 >> 3)));
      *(short *)(puVar9 + 0x10) = (short)((ulong)(long)*(short *)(puVar9 + 0x10) >> 3);
      *(short *)__src_00 = *(short *)__src_00 + -0x300;
      *(undefined4 *)(param_1 + 0x10) = 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x4368) = 0;
  }
LAB_00fa8c50:
  if (*(long *)(lVar6 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

