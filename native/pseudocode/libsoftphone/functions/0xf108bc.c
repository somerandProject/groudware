// rea decompile_all
// name: FUN_00f108bc
// address: 0xf108bc
// body: available
// range: 0xf108bc-0xf10a7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f108bc(float param_1,long param_2,float *param_3,uint param_4,int param_5)

{
  double *pdVar1;
  long lVar2;
  double *pdVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  double *pdVar7;
  float *pfVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double local_1a0 [50];
  
  local_1a0[0x31] = 0.0;
  local_1a0[0x18] = 0.0;
  local_1a0[0x2e] = 0.0;
  local_1a0[0x2d] = 0.0;
  local_1a0[0x30] = 0.0;
  local_1a0[0x2f] = 0.0;
  local_1a0[0x2a] = 0.0;
  local_1a0[0x29] = 0.0;
  local_1a0[0x2c] = 0.0;
  local_1a0[0x2b] = 0.0;
  local_1a0[0x26] = 0.0;
  local_1a0[0x25] = 0.0;
  local_1a0[0x28] = 0.0;
  local_1a0[0x27] = 0.0;
  local_1a0[0x22] = 0.0;
  local_1a0[0x21] = 0.0;
  local_1a0[0x24] = 0.0;
  local_1a0[0x23] = 0.0;
  local_1a0[0x1e] = 0.0;
  local_1a0[0x1d] = 0.0;
  local_1a0[0x20] = 0.0;
  local_1a0[0x1f] = 0.0;
  local_1a0[0x1a] = 0.0;
  local_1a0[0x19] = 0.0;
  local_1a0[0x1c] = 0.0;
  local_1a0[0x1b] = 0.0;
  local_1a0[0x15] = 0.0;
  local_1a0[0x14] = 0.0;
  local_1a0[0x17] = 0.0;
  local_1a0[0x16] = 0.0;
  local_1a0[0x11] = 0.0;
  local_1a0[0x10] = 0.0;
  local_1a0[0x13] = 0.0;
  local_1a0[0x12] = 0.0;
  local_1a0[0xd] = 0.0;
  local_1a0[0xc] = 0.0;
  local_1a0[0xf] = 0.0;
  local_1a0[0xe] = 0.0;
  local_1a0[9] = 0.0;
  local_1a0[8] = 0.0;
  local_1a0[0xb] = 0.0;
  local_1a0[10] = 0.0;
  local_1a0[5] = 0.0;
  local_1a0[4] = 0.0;
  local_1a0[7] = 0.0;
  local_1a0[6] = 0.0;
  local_1a0[1] = 0.0;
  local_1a0[0] = 0.0;
  local_1a0[3] = 0.0;
  local_1a0[2] = 0.0;
  if (0 < (int)param_4) {
    lVar4 = (long)param_5;
    if (param_5 < 1) {
      dVar16 = local_1a0[lVar4];
      uVar5 = (ulong)param_4;
      do {
        fVar13 = *param_3;
        uVar5 = uVar5 - 1;
        local_1a0[lVar4 + 0x19] = (double)fVar13;
        dVar16 = dVar16 + local_1a0[0x19] * (double)fVar13;
        param_3 = param_3 + 1;
      } while (uVar5 != 0);
      local_1a0[lVar4] = dVar16;
    }
    else {
      uVar5 = 0;
      uVar12 = 0;
      uVar14 = 0;
      do {
        dVar16 = (double)param_3[uVar5];
        lVar11 = 0;
        pdVar7 = local_1a0;
        do {
          dVar17 = local_1a0[lVar11 + 0x1a];
          local_1a0[lVar11 + 0x19] = dVar16;
          lVar2 = lVar11 + 2;
          dVar19 = (double)CONCAT44(uVar14,uVar12) + (dVar17 - dVar16) * (double)param_1;
          dVar15 = local_1a0[lVar11 + 0x1b];
          uVar12 = SUB84(dVar15,0);
          uVar14 = (undefined4)((ulong)dVar15 >> 0x20);
          local_1a0[lVar11 + 0x1a] = dVar19;
          dVar18 = dVar16 * local_1a0[0x19];
          dVar16 = dVar17 + (dVar15 - dVar19) * (double)param_1;
          pdVar7[1] = pdVar7[1] + dVar19 * local_1a0[0x19];
          *pdVar7 = *pdVar7 + dVar18;
          lVar11 = lVar2;
          pdVar7 = pdVar7 + 2;
        } while (lVar2 < lVar4);
        local_1a0[lVar4 + 0x19] = dVar16;
        uVar12 = SUB84(local_1a0[0x19],0);
        uVar14 = (undefined4)((ulong)local_1a0[0x19] >> 0x20);
        uVar5 = uVar5 + 1;
        local_1a0[lVar4] = local_1a0[lVar4] + dVar16 * local_1a0[0x19];
      } while (uVar5 != param_4);
    }
  }
  if (-1 < param_5) {
    uVar5 = (ulong)(param_5 + 1U);
    if (param_5 + 1U < 4) {
      uVar6 = 0;
    }
    else {
      uVar6 = uVar5 & 0xfffffffc;
      pdVar7 = local_1a0 + 2;
      puVar9 = (undefined8 *)(param_2 + 8);
      uVar10 = uVar6;
      do {
        pdVar1 = pdVar7 + -2;
        pdVar3 = pdVar7 + -1;
        dVar15 = pdVar7[1];
        dVar16 = *pdVar7;
        pdVar7 = pdVar7 + 4;
        uVar10 = uVar10 - 4;
        puVar9[-1] = CONCAT44((float)*pdVar3,(float)*pdVar1);
        *puVar9 = CONCAT44((float)dVar15,(float)dVar16);
        puVar9 = puVar9 + 2;
      } while (uVar10 != 0);
      if (uVar6 == uVar5) {
        return;
      }
    }
    lVar4 = uVar5 - uVar6;
    pfVar8 = (float *)(param_2 + uVar6 * 4);
    pdVar7 = local_1a0 + uVar6;
    do {
      lVar4 = lVar4 + -1;
      *pfVar8 = (float)*pdVar7;
      pfVar8 = pfVar8 + 1;
      pdVar7 = pdVar7 + 1;
    } while (lVar4 != 0);
  }
  return;
}

