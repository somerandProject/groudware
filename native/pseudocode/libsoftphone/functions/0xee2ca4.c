// rea decompile_all
// name: FUN_00ee2ca4
// address: 0xee2ca4
// body: available
// range: 0xee2ca4-0xee2ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00ee2ca4(float param_1,long param_2,uint param_3,uint param_4,long param_5,long param_6,
                int param_7,int param_8,long param_9,long param_10,long param_11,int param_12,
                uint param_13,int param_14,int param_15)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  uint local_ac;
  float local_a8 [2];
  
  local_a8[0] = 0.0;
  local_a8[1] = 0.0;
  if (param_8 + 3 <= param_7) {
    FUN_00ee1e78(param_11,param_14,3);
  }
  if (param_14 == 0) {
    uVar5 = -(ulong)(param_13 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_13 << 2;
    fVar13 = *(float *)(&DAT_002cf000 + uVar5);
    fVar14 = *(float *)(&DAT_002cea80 + uVar5);
  }
  else {
    fVar13 = 0.1499939;
    fVar14 = 0.0;
  }
  if ((int)param_3 < (int)param_4) {
    iVar10 = 0;
    iVar4 = *(int *)(param_2 + 8);
    uVar9 = param_3;
    do {
      lVar8 = 0;
      uVar6 = uVar9;
      if (0x13 < (int)uVar9) {
        uVar6 = 0x14;
      }
      do {
        uVar7 = uVar9 + iVar4 * (int)lVar8;
        uVar5 = -(ulong)(uVar7 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar7 << 2;
        fVar12 = *(float *)(param_6 + uVar5);
        fVar16 = local_a8[lVar8];
        fVar11 = *(float *)(param_5 + uVar5);
        fVar17 = fVar14 * fVar12;
        if (fVar12 <= -28.0) {
          fVar12 = -28.0;
        }
        fVar15 = (fVar11 - fVar17) - fVar16;
        uVar7 = (uint)(fVar15 + 0.5);
        if ((fVar11 < fVar12 - param_1) && ((int)uVar7 < 0)) {
          uVar7 = uVar7 + (int)((fVar12 - param_1) - fVar11);
          uVar7 = uVar7 & (int)uVar7 >> 0x1f;
        }
        iVar4 = ((param_7 + 0x20) - *(int *)(param_11 + 0x18)) -
                (int)LZCOUNT(*(undefined4 *)(param_11 + 0x20));
        local_ac = uVar7;
        if ((uVar9 != param_3) && (iVar2 = iVar4 - param_12 * 3 * (param_4 - uVar9), iVar2 < 0x18))
        {
          if (0 < (int)uVar7) {
            local_ac = 1;
          }
          if ((iVar2 < 0x10) && ((int)local_ac < 0)) {
            local_ac = 0xffffffff;
          }
        }
        if (param_15 == 0 || (int)uVar9 < 2) {
          if (iVar4 < 0xf) goto LAB_00ee2eb4;
LAB_00ee2e78:
          FUN_00ee3a1c(param_11,&local_ac,
                       (ulong)*(byte *)(param_9 +
                                       (-(ulong)(uVar6 >> 0x1f) & 0xfffffffe00000000 |
                                       (ulong)uVar6 << 1)) << 7,
                       (ulong)*(byte *)(param_9 + ((long)(int)uVar6 << 1 | 1U)) << 6);
        }
        else {
          local_ac = local_ac & (int)local_ac >> 0x1f;
          if (0xe < iVar4) goto LAB_00ee2e78;
LAB_00ee2eb4:
          if (iVar4 < 2) {
            if (iVar4 == 1) {
              local_ac = local_ac & (int)local_ac >> 0x1f;
              FUN_00ee1e78(param_11,-local_ac,1);
            }
            else {
              local_ac = 0xffffffff;
            }
          }
          else {
            if (0 < (int)local_ac) {
              local_ac = 1;
            }
            if ((int)local_ac < 0) {
              local_ac = 0xffffffff;
            }
            FUN_00ee1fa4(param_11,local_ac << 1 ^ (int)local_ac >> 0x1f,&DAT_002dbff4,2);
          }
        }
        iVar4 = *(int *)(param_2 + 8);
        fVar11 = (float)(int)local_ac;
        uVar1 = uVar9 + iVar4 * (int)lVar8;
        uVar5 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
        iVar3 = uVar7 - local_ac;
        *(float *)(param_10 + uVar5) = fVar15 - fVar11;
        *(float *)(param_6 + uVar5) = fVar16 + fVar17 + fVar11;
        iVar2 = -iVar3;
        if (-1 < iVar3) {
          iVar2 = iVar3;
        }
        local_a8[lVar8] = (fVar16 + fVar11) - fVar13 * fVar11;
        lVar8 = lVar8 + 1;
        iVar10 = iVar2 + iVar10;
      } while (lVar8 < param_12);
      uVar9 = uVar9 + 1;
    } while (uVar9 != param_4);
  }
  else {
    iVar10 = 0;
  }
  if (param_15 != 0) {
    iVar10 = 0;
  }
  return iVar10;
}

