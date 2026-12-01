// rea decompile_all
// name: FUN_010dae00
// address: 0x10dae00
// body: available
// range: 0x10dae00-0x10db4a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010dae00(float param_1,float param_2,long param_3,long *param_4)

{
  long *plVar1;
  ulong *puVar2;
  ulong *puVar3;
  long *plVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  void *pvVar10;
  ulong uVar11;
  char cVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  int iVar16;
  uint uVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  undefined8 uVar21;
  int *piVar22;
  long lVar23;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  void *local_110;
  undefined1 *local_108;
  undefined8 uStack_100;
  int local_f8;
  undefined1 auStack_f4 [4];
  undefined1 auStack_f0 [6];
  short sStack_ea;
  undefined4 uStack_e8;
  undefined2 uStack_e4;
  undefined1 *local_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d4 [4];
  undefined1 *local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  undefined8 local_bc;
  undefined8 uStack_b4;
  undefined2 local_ac;
  undefined1 *local_a8;
  undefined8 uStack_a0;
  long *local_98;
  int local_90;
  long *local_88;
  float local_80;
  
  plVar1 = (long *)(param_3 + 0x38);
  *(undefined4 *)(param_3 + 0x40) = 0;
  FUN_010dea84(plVar1,(int)param_4[1] << 1);
  local_108 = (undefined1 *)((long)&uStack_100 + 4);
  local_f8 = 0;
  uStack_100 = 0;
  lVar14 = (long)(int)param_4[1];
  uStack_e4 = 0;
  local_e0 = auStack_d4;
  uStack_d8 = 0;
  local_c0 = 0;
  unique0x100002d7 = 0;
  _auStack_f4 = 0;
  local_d0 = (undefined1 *)((long)&uStack_c8 + 4);
  uStack_c8 = 0;
  uStack_b4 = 0;
  local_bc = 0;
  local_ac = 0;
  local_a8 = (undefined1 *)((long)&uStack_a0 + 4);
  uStack_a0 = 0;
  if ((int)param_4[1] != 0) {
    do {
      lVar14 = lVar14 + -1;
      lVar18 = *param_4;
      lVar20 = lVar18 + lVar14 * 0x38;
      piVar22 = (int *)(lVar20 + 0x10);
      iVar16 = *piVar22;
      bVar9 = iVar16 != 0;
      if (bVar9) {
                    /* try { // try from 010daef4 to 010db053 has its CatchHandler @ 010db4a4 */
        FUN_0121cbc8(&local_108,lVar20,0,0x7fffffff);
        uStack_e4 = (undefined2)((ulong)*(undefined8 *)(lVar20 + 0x1e) >> 0x30);
        unique0x100002df = CONCAT44(uStack_e8,(int)((ulong)*(undefined8 *)(lVar20 + 0x18) >> 0x20));
        local_f8 = (int)*(undefined8 *)piVar22;
        auStack_f4 = SUB84((ulong)*(undefined8 *)piVar22 >> 0x20,0);
        FUN_0121cbc8(&local_e0,lVar18 + lVar14 * 0x38 + 0x28,0,0x7fffffff);
        unique0x100002ef = 0;
        _auStack_f4 = 0;
      }
      uVar19 = (ulong)bVar9;
      if (((((*(short *)(lVar18 + lVar14 * 0x38 + 0x14) == 0) &&
            (*(short *)(lVar18 + lVar14 * 0x38 + 0x16) == 0)) &&
           (*(short *)(lVar18 + lVar14 * 0x38 + 0x18) == 0)) &&
          ((*(short *)(lVar18 + lVar14 * 0x38 + 0x1a) == 0 &&
           (*(short *)(lVar18 + lVar14 * 0x38 + 0x1c) == 0)))) &&
         ((*(short *)(lVar18 + lVar14 * 0x38 + 0x1e) == 0 &&
          ((*(short *)(lVar18 + lVar14 * 0x38 + 0x20) == 0 &&
           (*(short *)(lVar18 + lVar14 * 0x38 + 0x22) == 0)))))) {
        if (iVar16 != 0) {
          uVar13 = 1;
          goto LAB_010db060;
        }
      }
      else {
        FUN_0121cbc8(auStack_f4 + uVar19 * 0x38 + -0x14,lVar20,0,0x7fffffff);
        lVar23 = uVar19 * 0x38;
        uVar24 = *(undefined8 *)(lVar20 + 0x18);
        uVar21 = *(undefined8 *)piVar22;
        *(undefined8 *)(auStack_f0 + lVar23 + 6) = *(undefined8 *)(lVar20 + 0x1e);
        *(undefined8 *)(auStack_f0 + lVar23) = uVar24;
        *(undefined8 *)(auStack_f4 + lVar23 + -4) = uVar21;
        FUN_0121cbc8(&local_e0 + uVar19 * 7,lVar18 + lVar14 * 0x38 + 0x28,0,0x7fffffff);
        uVar13 = bVar9 + 1;
        *(undefined4 *)(auStack_f4 + uVar19 * 0x38 + -4) = 0;
LAB_010db060:
        uVar19 = (ulong)uVar13;
LAB_010db090:
        do {
          uVar13 = *(uint *)(param_3 + 0x30);
          uVar19 = uVar19 - 1;
          lVar18 = *(long *)(param_3 + 0x28);
          if (uVar13 != 0) {
            uVar15 = 0;
            lVar20 = uVar19 * 0x38;
            do {
              lVar23 = *(long *)(lVar18 + uVar15 * 8);
              if ((*(int *)(auStack_f4 + uVar19 * 0x38 + -4) != 0) &&
                 (*(int *)(auStack_f4 + uVar19 * 0x38 + -4) == *(int *)(lVar23 + 0x10))) {
LAB_010db1d0:
                if ((uint)uVar15 != uVar13) goto LAB_010db28c;
                break;
              }
              if (((((short)*(long *)(auStack_f4 + lVar20) != 0) ||
                   (((*(short *)(auStack_f4 + lVar20 + 2) != 0 ||
                     (*(short *)(auStack_f0 + lVar20) != 0)) ||
                    (*(short *)(auStack_f0 + lVar20 + 2) != 0)))) ||
                  ((((*(short *)(auStack_f0 + lVar20 + 4) != 0 ||
                     (*(short *)(auStack_f0 + lVar20 + 6) != 0)) ||
                    (*(short *)(auStack_f0 + lVar20 + 8) != 0)) ||
                   (*(short *)(auStack_f0 + lVar20 + 10) != 0)))) &&
                 (*(long *)(auStack_f4 + lVar20) == *(long *)(lVar23 + 0x14))) {
                uVar21 = *(undefined8 *)(auStack_f0 + lVar20 + 4);
                uVar24 = *(undefined8 *)(lVar23 + 0x1c);
                if (((((uint)uVar21 & 0xffff) == ((uint)uVar24 & 0xffff)) &&
                    (((uint)((ulong)uVar21 >> 0x10) & 0xffff) ==
                     ((uint)((ulong)uVar24 >> 0x10) & 0xffff))) &&
                   ((((uint)((ulong)uVar21 >> 0x20) & 0xffff) ==
                     ((uint)((ulong)uVar24 >> 0x20) & 0xffff) &&
                    ((short)((ulong)uVar21 >> 0x30) == (short)((ulong)uVar24 >> 0x30)))))
                goto LAB_010db1d0;
              }
              uVar15 = uVar15 + 1;
            } while (uVar13 != uVar15);
          }
                    /* try { // try from 010db1e8 to 010db1ef has its CatchHandler @ 010db4dc */
          pvVar10 = operator_new(0x50);
                    /* try { // try from 010db1f8 to 010db203 has its CatchHandler @ 010db4cc */
          FUN_0121c350(pvVar10,auStack_f4 + uVar19 * 0x38 + -0x14,0,0x7fffffff);
          lVar18 = uVar19 * 0x38;
          uVar24 = *(undefined8 *)(auStack_f4 + lVar18 + -4);
          uVar21 = *(undefined8 *)(auStack_f0 + lVar18 + 6);
          *(undefined8 *)((long)pvVar10 + 0x18) = *(undefined8 *)(auStack_f0 + lVar18);
          *(undefined8 *)((long)pvVar10 + 0x10) = uVar24;
          *(undefined8 *)((long)pvVar10 + 0x1e) = uVar21;
                    /* try { // try from 010db220 to 010db22b has its CatchHandler @ 010db4bc */
          FUN_0121c350((long)pvVar10 + 0x28,&local_e0 + uVar19 * 7,0,0x7fffffff);
          iVar16 = *(int *)(param_3 + 0x30);
          iVar8 = *(int *)(param_3 + 0x34);
          *(undefined8 *)((long)pvVar10 + 0x38) = 0;
          *(undefined8 *)((long)pvVar10 + 0x40) = 0;
          *(undefined8 *)((long)pvVar10 + 0x48) = 0;
          if (iVar16 == iVar8) {
            local_110 = pvVar10;
                    /* try { // try from 010db248 to 010db25f has its CatchHandler @ 010db4a8 */
            FUN_010dec88((long *)(param_3 + 0x28),(long)iVar16,0,pvVar10,1);
          }
          else {
            *(void **)(*(long *)(param_3 + 0x28) + (long)iVar16 * 8) = pvVar10;
            *(int *)(param_3 + 0x30) = iVar16 + 1;
          }
          local_110 = (void *)0x0;
          FUN_010dc414(&local_110);
          lVar18 = *(long *)(param_3 + 0x28);
          uVar15 = (ulong)uVar13;
LAB_010db28c:
          local_88 = *(long **)(lVar18 + (long)(int)uVar15 * 8);
          iVar8 = *(int *)(param_3 + 0x40);
          iVar16 = (int)param_4[1];
          if (iVar16 < 3) {
            iVar16 = 2;
          }
          local_80 = param_1 + ((float)((iVar16 + -1) - (int)lVar14) / (float)(iVar16 + -1)) *
                               (param_2 - param_1);
          if (iVar8 != *(int *)(param_3 + 0x44)) {
            plVar4 = (long *)(*(long *)(param_3 + 0x38) + (long)iVar8 * 0x10);
            *(float *)(plVar4 + 1) = local_80;
            *plVar4 = (long)local_88;
            *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + 1;
            if (uVar19 == 0) break;
            goto LAB_010db090;
          }
                    /* try { // try from 010db2d8 to 010db2e7 has its CatchHandler @ 010db4b8 */
          FUN_010df404(plVar1,(long)iVar8,0,&local_88);
        } while (uVar19 != 0);
      }
    } while ((int)lVar14 != 0);
  }
  uVar13 = *(uint *)(param_3 + 0x40);
  if (1 < (int)uVar13) {
    lVar14 = 0;
    lVar18 = *plVar1;
    uVar19 = 1;
    do {
      uVar15 = *(ulong *)(lVar18 + uVar19 * 0x10);
      lVar20 = lVar14;
      do {
        puVar3 = (ulong *)(lVar18 + lVar20);
        uVar11 = *puVar3;
        pcVar5 = &DAT_00319cb5;
        if (uVar15 <= uVar11) {
          pcVar5 = &DAT_00319cb4;
        }
        pcVar6 = "";
        if (uVar11 != uVar15) {
          pcVar6 = pcVar5;
        }
        cVar12 = *pcVar6;
        if (cVar12 == '\0') {
          fVar25 = *(float *)(puVar3 + 1);
          fVar26 = *(float *)(puVar3 + 3);
          uVar17 = 0;
          if (fVar25 != fVar26) {
            uVar17 = 0xffffff81;
          }
          if (fVar26 < fVar25) {
            uVar17 = 1;
          }
          if (fVar25 < fVar26) {
            uVar17 = 0xffffffff;
          }
          uVar7 = uVar17;
          if (fVar26 < fVar25) {
            uVar7 = 0xffffffff;
          }
          cVar12 = (char)uVar7;
          if ((uVar17 == 0xffffff81) || ((uVar17 >> 7 & 1) == 0)) goto LAB_010db38c;
        }
        else {
LAB_010db38c:
          if (cVar12 < '\x01') break;
          fVar25 = *(float *)(lVar18 + lVar20 + 8);
          fVar26 = *(float *)(lVar18 + lVar20 + 0x18);
        }
        puVar2 = (ulong *)(lVar18 + lVar20);
        bVar9 = lVar20 != 0;
        puVar3[2] = uVar11;
        *puVar2 = uVar15;
        *(float *)(puVar2 + 1) = fVar26;
        *(float *)(puVar2 + 3) = fVar25;
        lVar20 = lVar20 + -0x10;
      } while (bVar9);
      uVar19 = uVar19 + 1;
      lVar14 = lVar14 + 0x10;
    } while (uVar19 != uVar13);
    if (uVar13 != 1) {
      lVar18 = (long)(int)uVar13 * 0x10;
      iVar16 = -uVar13;
      lVar14 = (long)(int)uVar13 + -1;
      do {
        lVar18 = lVar18 + -0x10;
        plVar4 = (long *)(*plVar1 + lVar18);
        if (plVar4[-2] == *plVar4) {
          local_88 = plVar4 + 2;
          local_80 = (float)(iVar16 + *(int *)(param_3 + 0x40));
          local_90 = (int)local_80 + 1;
          local_98 = plVar4;
          FUN_010df660(&local_98,&local_88);
          *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + -1;
        }
        iVar16 = iVar16 + 1;
        lVar14 = lVar14 + -1;
      } while (lVar14 != 0);
    }
  }
  FUN_0121c4d4(&local_a8);
  FUN_0121c4d4(&local_d0);
  FUN_0121c4d4(&local_e0);
  FUN_0121c4d4(&local_108);
  return;
}

