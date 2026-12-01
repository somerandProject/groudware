// rea decompile_all
// name: FUN_011ba290
// address: 0x11ba290
// body: available
// range: 0x11ba290-0x11ba4f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011ba290(long param_1,long *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  byte local_8 [8];
  
  uVar6 = 0;
  lVar5 = *param_2;
  do {
    uVar8 = uVar6 >> 3 & 0x1fffffff;
    uVar11 = (uint)uVar6 & 7;
    if ((((uint)*(byte *)(lVar5 + ((int)(&DAT_0031cf4c)[uVar6] >> 3)) <<
         (ulong)((&DAT_0031cf4c)[uVar6] & 7)) >> 7 & 1) == 0) {
      bVar9 = local_8[uVar8] & (byte)(-0x81 >> uVar11);
    }
    else {
      bVar9 = local_8[uVar8] | (byte)(0x80 >> uVar11);
    }
    uVar6 = uVar6 + 1;
    local_8[uVar8] = bVar9;
  } while (uVar6 != 0x1c);
  lVar7 = 0;
  do {
    uVar6 = lVar7 + 0x1cU >> 3 & 0x1fffffff;
    uVar11 = (uint)(lVar7 + 0x1cU) & 7;
    if ((((uint)*(byte *)(lVar5 + ((int)(&DAT_0031cfbc)[lVar7] >> 3)) <<
         (ulong)((&DAT_0031cfbc)[lVar7] & 7)) >> 7 & 1) == 0) {
      bVar9 = local_8[uVar6] & (byte)(-0x81 >> uVar11);
    }
    else {
      bVar9 = local_8[uVar6] | (byte)(0x80 >> uVar11);
    }
    lVar7 = lVar7 + 1;
    local_8[uVar6] = bVar9;
  } while (lVar7 != 0x1c);
  lVar5 = 0;
  do {
    iVar10 = (&DAT_0031d02c)[lVar5];
    do {
      bVar9 = local_8[0];
      uVar11 = 1;
      do {
        iVar3 = (int)(uVar11 - 1) >> 3;
        uVar2 = uVar11 - 1 & 7;
        if ((((uint)local_8[uVar11 >> 3] << (ulong)(uVar11 & 7)) >> 7 & 1) == 0) {
          bVar4 = local_8[iVar3] & (byte)(-0x81 >> uVar2);
        }
        else {
          bVar4 = local_8[iVar3] | (byte)(0x80 >> uVar2);
        }
        uVar11 = uVar11 + 1;
        local_8[iVar3] = bVar4;
        bVar4 = local_8[3];
      } while (uVar11 != 0x1c);
      uVar11 = 0x1c;
      local_8[3] = local_8[3] & 0xef | bVar9 >> 3 & 0x10;
      do {
        uVar2 = uVar11 >> 3;
        if ((((uint)local_8[uVar11 + 1 >> 3] << (ulong)(uVar11 + 1 & 7)) >> 7 & 1) == 0) {
          bVar9 = local_8[uVar2] & (byte)(-0x81 >> (uVar11 & 7));
        }
        else {
          bVar9 = local_8[uVar2] | (byte)(0x80 >> (uVar11 & 7));
        }
        uVar11 = uVar11 + 1;
        local_8[uVar2] = bVar9;
      } while (uVar11 != 0x37);
      iVar3 = iVar10 + -1;
      local_8[6] = local_8[6] & 0xfe | bVar4 >> 3 & 1;
      bVar1 = 0 < iVar10;
      iVar10 = iVar3;
    } while (iVar3 != 0 && bVar1);
    uVar6 = 0;
    do {
      uVar8 = uVar6 >> 3 & 0x1fffffff;
      uVar11 = (uint)uVar6 & 7;
      if ((((uint)local_8[(int)(&DAT_0031d06c)[uVar6] >> 3] << (ulong)((&DAT_0031d06c)[uVar6] & 7))
           >> 7 & 1) == 0) {
        lVar7 = param_1 + lVar5 * 6;
        bVar9 = *(byte *)(lVar7 + uVar8) & (byte)(-0x81 >> uVar11);
      }
      else {
        lVar7 = param_1 + lVar5 * 6;
        bVar9 = *(byte *)(lVar7 + uVar8) | (byte)(0x80 >> uVar11);
      }
      uVar6 = uVar6 + 1;
      *(byte *)(lVar7 + uVar8) = bVar9;
    } while (uVar6 != 0x30);
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x10);
  return;
}

