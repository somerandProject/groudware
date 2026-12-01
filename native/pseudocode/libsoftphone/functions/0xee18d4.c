// rea decompile_all
// name: FUN_00ee18d4
// address: 0xee18d4
// body: available
// range: 0xee18d4-0xee1b1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00ee18d4(long *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  
  uVar5 = param_2 - 1;
  if (-(int)LZCOUNT(uVar5) + 0x20 < 9) {
    uVar5 = 0;
    if (param_2 != 0) {
      uVar5 = *(uint *)(param_1 + 4) / param_2;
    }
    uVar3 = 0;
    if (uVar5 != 0) {
      uVar3 = *(uint *)((long)param_1 + 0x24) / uVar5;
    }
    uVar4 = param_2;
    if (param_2 < uVar3 + 1) {
      uVar4 = uVar3 + 1;
    }
    uVar4 = uVar4 + ~uVar3;
    iVar7 = (~uVar4 + param_2) * uVar5;
    uVar3 = *(uint *)(param_1 + 4) - iVar7;
    if (uVar4 != 0) {
      uVar3 = uVar5;
    }
    uVar2 = *(uint *)((long)param_1 + 0x24) - iVar7;
    *(uint *)((long)param_1 + 0x24) = uVar2;
    *(uint *)(param_1 + 5) = uVar5;
    *(uint *)(param_1 + 4) = uVar3;
    if (uVar3 < 0x800001) {
      iVar7 = (int)param_1[3];
      uVar5 = *(uint *)((long)param_1 + 0x1c);
      uVar6 = *(uint *)((long)param_1 + 0x2c);
      do {
        iVar7 = iVar7 + 8;
        uVar3 = uVar3 << 8;
        *(int *)(param_1 + 3) = iVar7;
        *(uint *)(param_1 + 4) = uVar3;
        if (uVar5 < *(uint *)(param_1 + 1)) {
          *(uint *)((long)param_1 + 0x1c) = uVar5 + 1;
          uVar8 = (uint)*(byte *)(*param_1 + (ulong)uVar5);
          uVar5 = uVar5 + 1;
        }
        else {
          uVar8 = 0;
        }
        uVar2 = ((uVar2 & 0x7fffff) << 8 | (uVar8 | uVar6 << 8) >> 1 & 0xff) ^ 0xff;
        *(uint *)((long)param_1 + 0x2c) = uVar8;
        *(uint *)((long)param_1 + 0x24) = uVar2;
        uVar6 = uVar8;
      } while (uVar3 < 0x800001);
    }
  }
  else {
    uVar2 = -(int)LZCOUNT(uVar5) + 0x18;
    uVar4 = uVar5 >> (ulong)(uVar2 & 0x1f);
    uVar3 = uVar4 + 1;
    uVar6 = 0;
    if (uVar3 != 0) {
      uVar6 = *(uint *)(param_1 + 4) / uVar3;
    }
    uVar8 = 0;
    if (uVar6 != 0) {
      uVar8 = *(uint *)((long)param_1 + 0x24) / uVar6;
    }
    uVar11 = uVar8 + 1;
    if (uVar11 <= uVar3) {
      uVar11 = uVar4 + 1;
    }
    iVar7 = uVar11 + ~uVar8;
    iVar9 = (uVar4 - iVar7) * uVar6;
    uVar3 = *(uint *)(param_1 + 4) - iVar9;
    if (iVar7 != 0) {
      uVar3 = uVar6;
    }
    uVar4 = *(uint *)((long)param_1 + 0x24) - iVar9;
    *(uint *)((long)param_1 + 0x24) = uVar4;
    *(uint *)(param_1 + 5) = uVar6;
    *(uint *)(param_1 + 4) = uVar3;
    if (uVar3 < 0x800001) {
      iVar9 = (int)param_1[3];
      uVar6 = *(uint *)((long)param_1 + 0x1c);
      uVar8 = *(uint *)((long)param_1 + 0x2c);
      do {
        iVar9 = iVar9 + 8;
        uVar3 = uVar3 << 8;
        *(int *)(param_1 + 3) = iVar9;
        *(uint *)(param_1 + 4) = uVar3;
        if (uVar6 < *(uint *)(param_1 + 1)) {
          *(uint *)((long)param_1 + 0x1c) = uVar6 + 1;
          uVar11 = (uint)*(byte *)(*param_1 + (ulong)uVar6);
          uVar6 = uVar6 + 1;
        }
        else {
          uVar11 = 0;
        }
        uVar4 = ((uVar4 & 0x7fffff) << 8 | (uVar11 | uVar8 << 8) >> 1 & 0xff) ^ 0xff;
        *(uint *)((long)param_1 + 0x2c) = uVar11;
        *(uint *)((long)param_1 + 0x24) = uVar4;
        uVar8 = uVar11;
      } while (uVar3 < 0x800001);
    }
    uVar6 = *(uint *)(param_1 + 2);
    uVar3 = *(uint *)((long)param_1 + 0x14);
    if (uVar3 < uVar2) {
      uVar4 = *(uint *)((long)param_1 + 0xc);
      uVar8 = uVar3;
      if ((int)uVar3 < 0x12) {
        uVar8 = 0x11;
      }
      uVar11 = uVar3;
      do {
        if (uVar4 < *(uint *)(param_1 + 1)) {
          uVar4 = uVar4 + 1;
          *(uint *)((long)param_1 + 0xc) = uVar4;
          uVar10 = (uint)*(byte *)(*param_1 + (ulong)(*(uint *)(param_1 + 1) - uVar4));
        }
        else {
          uVar10 = 0;
        }
        uVar6 = uVar10 << (ulong)(uVar11 & 0x1f) | uVar6;
        bVar1 = (int)uVar11 < 0x11;
        uVar11 = uVar11 + 8;
      } while (bVar1);
      uVar3 = uVar3 + ((7 - uVar3) + uVar8 & 0xfffffff8) + 8;
    }
    uVar4 = uVar6 & (-1 << (ulong)(uVar2 & 0x1f) ^ 0xffffffffU) | iVar7 << (ulong)(uVar2 & 0x1f);
    *(uint *)(param_1 + 2) = uVar6 >> (ulong)(uVar2 & 0x1f);
    *(uint *)((long)param_1 + 0x14) = uVar3 - uVar2;
    *(uint *)(param_1 + 3) = (int)param_1[3] + uVar2;
    if (uVar5 < uVar4) {
      *(undefined4 *)(param_1 + 6) = 1;
      return uVar5;
    }
  }
  return uVar4;
}

