// rea decompile_all
// name: FUN_00f07358
// address: 0xf07358
// body: available
// range: 0xf07358-0xf07707 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00f07358(undefined1 *param_1,short *param_2,ushort *param_3,short *param_4,int param_5,
            uint param_6,int param_7)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  short sVar9;
  uint uVar10;
  undefined1 *puVar11;
  ulong uVar12;
  undefined4 uVar13;
  int iVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  byte *pbVar18;
  uint uVar19;
  undefined2 *puVar20;
  short *psVar21;
  long lVar22;
  undefined2 *puVar23;
  short *psVar24;
  short *psVar25;
  undefined2 uVar26;
  int iVar27;
  uint uVar28;
  ulong uVar29;
  ulong uVar30;
  undefined4 *puVar31;
  int aiStack_140 [2];
  ushort auStack_138 [4];
  int aiStack_130 [2];
  undefined1 *local_128;
  undefined1 *local_120;
  short *local_118;
  short *local_110;
  int local_104;
  ulong local_100;
  int local_f4;
  long local_f0;
  long local_e8;
  undefined1 auStack_dc [32];
  undefined1 auStack_bc [16];
  undefined2 auStack_ac [16];
  undefined2 local_8c [16];
  int local_6c [3];
  
  uVar30 = (ulong)param_6;
  local_120 = param_1;
  local_118 = param_4;
  local_f4 = param_5;
  FUN_00eed050(param_2,*(undefined8 *)(param_3 + 0x20),(long)(short)param_3[1]);
  lVar17 = (long)aiStack_130 - ((ulong)((uint)*param_3 * 4 + 0xf) & 0x7fff0);
  local_128 = (undefined1 *)aiStack_130;
  local_110 = param_2;
  FUN_00f07708(lVar17,param_2,*(undefined8 *)(param_3 + 4),*(undefined8 *)(param_3 + 8),
               (long)(short)*param_3,(long)(short)param_3[1]);
  uVar29 = uVar30 * 4 + 0xf & 0x7fffffff0;
  lVar15 = lVar17 - uVar29;
  local_100 = uVar30;
  local_e8 = lVar15;
  FUN_00eed5fc(lVar17,lVar15,(long)(short)*param_3,uVar30);
  puVar31 = (undefined4 *)(lVar15 - uVar29);
  lVar15 = (long)puVar31 - (ulong)(param_6 << 4);
  aiStack_130[1] = param_6;
  local_f0 = lVar15;
  if (0 < (int)param_6) {
    local_104 = (local_f4 << 0xe) >> 0x10;
    uVar29 = 0;
    do {
      lVar17 = (long)(short)param_3[1];
      iVar14 = *(int *)(local_e8 + uVar29 * 4);
      if (0 < lVar17) {
        lVar22 = iVar14 * lVar17;
        pbVar18 = (byte *)(*(long *)(param_3 + 4) + lVar22);
        psVar21 = (short *)(*(long *)(param_3 + 8) + lVar22 * 2);
        puVar23 = local_8c;
        puVar20 = auStack_ac;
        psVar24 = local_110;
        psVar25 = local_118;
        do {
          sVar4 = *psVar21;
          iVar8 = (int)sVar4 * (int)sVar4;
          iVar27 = (int)LZCOUNT(iVar8);
          *puVar23 = (short)((uint)((int)(short)(*psVar24 + (ushort)*pbVar18 * -0x80) * (int)sVar4)
                            >> 0xe);
          iVar8 = iVar8 << (ulong)(iVar27 - 1U & 0x1f);
          sVar4 = *psVar25;
          iVar2 = iVar8 >> 0x10;
          sVar9 = 0;
          if (iVar2 != 0) {
            sVar9 = (short)(0x1fffffff / iVar2);
          }
          iVar2 = -(int)sVar4;
          if (-1 < sVar4) {
            iVar2 = (int)sVar4;
          }
          iVar6 = (int)sVar4 << (ulong)((int)LZCOUNT(iVar2) - 1U & 0x1f);
          iVar27 = (1 - iVar27) + (int)LZCOUNT(iVar2);
          lVar22 = (long)sVar9 * (long)iVar6;
          iVar2 = iVar27 + 0x1c;
          uVar19 = (int)((ulong)((long)sVar9 *
                                (long)(int)(iVar6 - ((uint)((ulong)((lVar22 >> 0x10) * (long)iVar8)
                                                           >> 0x1d) & 0xfffffff8))) >> 0x10) +
                   (int)((ulong)lVar22 >> 0x10);
          if (iVar2 < 0x15) {
            uVar10 = 0x15 - iVar2;
            uVar1 = -0x80000000 >> (uVar10 & 0x1f);
            uVar7 = 0x7fffffff >> (ulong)(uVar10 & 0x1f);
            if ((int)uVar7 < (int)uVar1) {
              uVar28 = uVar1;
              if ((int)uVar19 <= (int)uVar1) {
                if ((int)uVar7 <= (int)uVar19) {
                  uVar7 = uVar19;
                }
                uVar28 = uVar7;
              }
            }
            else {
              uVar28 = uVar7;
              if (((int)uVar19 <= (int)uVar7) && (uVar28 = uVar1, (int)uVar1 <= (int)uVar19)) {
                uVar28 = uVar19;
              }
            }
            uVar26 = (undefined2)(uVar28 << (ulong)(uVar10 & 0x1f));
          }
          else {
            uVar26 = (undefined2)((int)uVar19 >> (iVar27 + 7U & 0x1f));
            if (0x34 < iVar2) {
              uVar26 = 0;
            }
          }
          *puVar20 = uVar26;
          psVar25 = psVar25 + 1;
          puVar23 = puVar23 + 1;
          psVar24 = psVar24 + 1;
          psVar21 = psVar21 + 1;
          lVar17 = lVar17 + -1;
          pbVar18 = pbVar18 + 1;
          puVar20 = puVar20 + 1;
        } while (lVar17 != 0);
      }
      FUN_00eecbb0(auStack_dc,auStack_bc,param_3,iVar14);
      uVar16 = *(undefined8 *)(param_3 + 0x1c);
      uVar5 = param_3[2];
      uVar3 = param_3[3];
      lVar17 = local_f0 + (uVar29 & 0xfffffff) * 0x10;
      *(ushort *)(lVar15 + -8) = param_3[1];
      *(int *)(lVar15 + -0x10) = local_f4;
      uVar13 = FUN_00f077dc(lVar17,local_8c,auStack_ac,auStack_bc,auStack_dc,uVar16,
                            (long)(short)uVar5,uVar3);
      puVar31[uVar29] = uVar13;
      pbVar18 = (byte *)(*(long *)(param_3 + 0xc) + (long)(param_7 >> 1) * (long)(short)*param_3);
      if (iVar14 == 0) {
        uVar19 = 0x100;
      }
      else {
        pbVar18 = pbVar18 + iVar14;
        uVar19 = (uint)pbVar18[-1];
      }
      iVar14 = FUN_00eedbe8(uVar19 - *pbVar18);
      uVar12 = local_100;
      uVar30 = uVar29 + 1;
      puVar31[uVar29] = puVar31[uVar29] + (iVar14 * -0x10000 + 0x4000000 >> 0x10) * local_104;
      uVar29 = uVar30;
    } while (uVar30 != uVar12);
  }
  FUN_00eed5fc(puVar31,local_6c,aiStack_130[1],1);
  puVar11 = local_120;
  *local_120 = (char)*(undefined4 *)(local_e8 + (long)local_6c[0] * 4);
  memcpy(local_120 + 1,(void *)(local_f0 + (long)local_6c[0] * 0x10),(long)(short)param_3[1]);
  FUN_00eecf10(local_110,puVar11,param_3);
  return *puVar31;
}

