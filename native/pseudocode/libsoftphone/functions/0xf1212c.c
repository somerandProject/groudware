// rea decompile_all
// name: FUN_00f1212c
// address: 0xf1212c
// body: available
// range: 0xf1212c-0xf1253f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f1212c(uint *param_1,undefined8 param_2,undefined8 param_3,int *param_4,
                 undefined4 param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  int local_50;
  uint local_4c;
  uint local_48;
  uint uStack_44;
  
  FUN_00eeb9e4(&local_4c,&uStack_44,param_2,param_5);
  FUN_00eeb9e4(&local_50,&local_48,param_3,param_5);
  uVar7 = uStack_44;
  if ((int)uStack_44 <= (int)local_48) {
    uVar7 = local_48;
  }
  iVar1 = (uVar7 & 1) + uVar7;
  local_4c = (int)local_4c >> (iVar1 - uStack_44 & 0x1f);
  local_50 = local_50 >> (iVar1 - local_48 & 0x1f);
  if ((int)local_4c < 2) {
    local_4c = 1;
  }
  iVar6 = FUN_00f12540(param_2,param_3,iVar1,param_5);
  iVar10 = -iVar6;
  if (-1 < iVar6) {
    iVar10 = iVar6;
  }
  uVar7 = -local_4c;
  if (-1 < (int)local_4c) {
    uVar7 = local_4c;
  }
  iVar14 = local_4c << (ulong)((int)LZCOUNT(uVar7) - 1U & 0x1f);
  iVar8 = iVar14 >> 0x10;
  iVar3 = iVar6 << (ulong)((int)LZCOUNT(iVar10) - 1U & 0x1f);
  sVar5 = 0;
  if (iVar8 != 0) {
    sVar5 = (short)(0x1fffffff / iVar8);
  }
  lVar12 = (long)sVar5 * (long)iVar3;
  uVar7 = ((int)LZCOUNT(iVar10) - (int)LZCOUNT(uVar7)) + 0x10;
  uVar9 = (int)((ulong)((long)sVar5 *
                       (long)(int)(iVar3 - ((uint)((ulong)((lVar12 >> 0x10) * (long)iVar14) >> 0x1d)
                                           & 0xfffffff8))) >> 0x10) + (int)((ulong)lVar12 >> 0x10);
  if ((int)uVar7 < 0) {
    uVar7 = -uVar7;
    uVar2 = -0x80000000 >> (uVar7 & 0x1f);
    uVar4 = 0x7fffffff >> (ulong)(uVar7 & 0x1f);
    if ((int)uVar4 < (int)uVar2) {
      uVar11 = uVar2;
      if ((int)uVar9 <= (int)uVar2) {
        if ((int)uVar4 <= (int)uVar9) {
          uVar4 = uVar9;
        }
        uVar11 = uVar4;
      }
    }
    else {
      uVar11 = uVar4;
      if (((int)uVar9 <= (int)uVar4) && (uVar11 = uVar2, (int)uVar2 <= (int)uVar9)) {
        uVar11 = uVar9;
      }
    }
    iVar10 = uVar11 << (ulong)(uVar7 & 0x1f);
  }
  else {
    iVar10 = (int)uVar9 >> (uVar7 & 0x1f);
    if (0x1f < (int)uVar7) {
      iVar10 = 0;
    }
  }
  if (iVar10 < -0x3fff) {
    iVar10 = -0x4000;
  }
  if (0x3fff < iVar10) {
    iVar10 = 0x4000;
  }
  lVar12 = (long)(short)iVar10 * (long)iVar10;
  iVar14 = (int)((ulong)lVar12 >> 0x10);
  iVar8 = -iVar14;
  if (-1 < iVar14) {
    iVar8 = iVar14;
  }
  lVar13 = (long)(int)local_4c;
  if (param_6 <= iVar8) {
    param_6 = iVar8;
  }
  if ((int)local_4c < 1) {
    iVar8 = 0;
  }
  else {
    uVar15 = LZCOUNT(local_4c);
    uVar7 = 0x18 - (int)uVar15;
    if (uVar7 != 0) {
      if ((int)uVar7 < 0) {
        local_4c = local_4c >> (ulong)(uVar7 & 0x1f) | local_4c << (ulong)(-uVar7 & 0x1f);
      }
      else {
        local_4c = local_4c >> (uVar7 & 0x1f) | local_4c << 0x20 - (uVar7 & 0x1f);
      }
    }
    uVar7 = 0xb486;
    if ((uVar15 & 1) != 0) {
      uVar7 = 0x8000;
    }
    uVar7 = uVar7 >> (uVar15 >> 1);
    iVar8 = uVar7 + (int)(((ulong)(local_4c & 0x7f) * 0xd5000000000000 >> 0x30) * (long)(int)uVar7
                         >> 0x10);
  }
  iVar8 = *param_4 +
          (int)((ulong)((long)(short)param_6 *
                       (long)((iVar8 << (ulong)(iVar1 >> 1 & 0x1f)) - *param_4)) >> 0x10);
  *param_4 = iVar8;
  uVar7 = (local_50 - ((uint)((ulong)((long)(short)iVar10 * (long)iVar6) >> 0xc) & 0xfffffff0)) +
          ((uint)((ulong)((short)((ulong)lVar12 >> 0x10) * lVar13) >> 10) & 0xffffffc0);
  if ((int)uVar7 < 1) {
    iVar10 = 0;
  }
  else {
    uVar15 = LZCOUNT(uVar7);
    uVar9 = 0x18 - (int)uVar15;
    if (uVar9 != 0) {
      if ((int)uVar9 < 0) {
        uVar7 = uVar7 >> (ulong)(uVar9 & 0x1f) | uVar7 << (ulong)(-uVar9 & 0x1f);
      }
      else {
        uVar7 = uVar7 >> (uVar9 & 0x1f) | uVar7 << 0x20 - (uVar9 & 0x1f);
      }
    }
    uVar9 = 0xb486;
    if ((uVar15 & 1) != 0) {
      uVar9 = 0x8000;
    }
    uVar9 = uVar9 >> (uVar15 >> 1);
    iVar10 = uVar9 + (int)(((ulong)(uVar7 & 0x7f) * 0xd5000000000000 >> 0x30) * (long)(int)uVar9 >>
                          0x10);
  }
  iVar1 = param_4[1] +
          (int)((ulong)((long)(short)param_6 *
                       (long)((iVar10 << (ulong)(iVar1 >> 1 & 0x1f)) - param_4[1])) >> 0x10);
  iVar10 = -iVar1;
  if (-1 < iVar1) {
    iVar10 = iVar1;
  }
  if (iVar8 < 2) {
    iVar8 = 1;
  }
  param_4[1] = iVar1;
  iVar1 = iVar1 << (ulong)((int)LZCOUNT(iVar10) - 1U & 0x1f);
  iVar14 = iVar8 << (ulong)((int)LZCOUNT(iVar8) - 1U & 0x1f);
  iVar6 = iVar14 >> 0x10;
  sVar5 = 0;
  if (iVar6 != 0) {
    sVar5 = (short)(0x1fffffff / iVar6);
  }
  lVar12 = (long)sVar5 * (long)iVar1;
  uVar7 = ((int)LZCOUNT(iVar10) - (int)LZCOUNT(iVar8)) + 0xf;
  uVar9 = (int)((ulong)((long)sVar5 *
                       (long)(int)(iVar1 - ((uint)((ulong)((lVar12 >> 0x10) * (long)iVar14) >> 0x1d)
                                           & 0xfffffff8))) >> 0x10) + (int)((ulong)lVar12 >> 0x10);
  if ((int)uVar7 < 0) {
    uVar7 = -uVar7;
    uVar2 = -0x80000000 >> (uVar7 & 0x1f);
    uVar4 = 0x7fffffff >> (ulong)(uVar7 & 0x1f);
    if ((int)uVar4 < (int)uVar2) {
      uVar11 = uVar2;
      if ((int)uVar9 <= (int)uVar2) {
        if ((int)uVar4 <= (int)uVar9) {
          uVar4 = uVar9;
        }
        uVar11 = uVar4;
      }
    }
    else {
      uVar11 = uVar4;
      if (((int)uVar9 <= (int)uVar4) && (uVar11 = uVar2, (int)uVar2 <= (int)uVar9)) {
        uVar11 = uVar9;
      }
    }
    uVar9 = uVar11 << (ulong)(uVar7 & 0x1f);
  }
  else {
    uVar9 = (int)uVar9 >> (uVar7 & 0x1f);
    if (0x1f < (int)uVar7) {
      uVar9 = 0;
    }
  }
  uVar9 = uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU);
  if (0x7ffe < (int)uVar9) {
    uVar9 = 0x7fff;
  }
  *param_1 = uVar9;
  return;
}

