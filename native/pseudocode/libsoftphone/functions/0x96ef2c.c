// rea decompile_all
// name: FUN_0096ef2c
// address: 0x96ef2c
// body: available
// range: 0x96ef2c-0x96f0eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096ef2c(long param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined4 *puVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  long local_40;
  uint local_38;
  long local_30;
  int local_28;
  
  if (*(int *)(param_1 + 0xa0) == 3) {
    return;
  }
  if ((param_2 & 1) != 0) {
    uVar5 = *(ulong *)(param_1 + 0x20);
    if ((int)DAT_0145a330 < 1) {
      uVar9 = 0;
      local_38 = DAT_0145a330;
    }
    else {
      uVar9 = 0;
      uVar10 = DAT_0145a330;
      do {
        uVar2 = uVar10 >> 1;
        local_38 = (uint)uVar9;
        uVar1 = uVar2 + local_38;
        bVar3 = *(ulong *)(DAT_0145a328 +
                          (-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4)) <
                uVar5;
        if (bVar3) {
          local_38 = uVar1 + 1;
        }
        uVar9 = (ulong)local_38;
        uVar10 = uVar10 + ~uVar2;
        if (!bVar3) {
          uVar10 = uVar2;
        }
      } while (0 < (int)uVar10);
      local_38 = DAT_0145a330 - local_38;
    }
    if ((local_38 != 0) &&
       (*(ulong *)(DAT_0145a328 + (-(uVar9 >> 0x1f) & 0xfffffff000000000 | uVar9 << 4)) == uVar5)) {
      lVar6 = (long)(int)uVar9 + 1;
      local_40 = DAT_0145a328 + (long)(int)uVar9 * 0x10;
      local_28 = DAT_0145a330 - (int)lVar6;
      local_30 = DAT_0145a328 + lVar6 * 0x10;
      FUN_009727d0(&local_40,&local_30);
      DAT_0145a330 = DAT_0145a330 - 1;
    }
  }
  uVar10 = *(uint *)(param_1 + 0x88);
  uVar5 = (ulong)uVar10;
  *(undefined4 *)(param_1 + 0xa0) = 3;
  if (uVar10 != 0) {
    lVar6 = *(long *)(param_1 + 0x80);
    if (uVar10 == 1) {
      uVar8 = 0;
    }
    else {
      uVar8 = uVar5 & 0xfffffffe;
      puVar7 = (undefined4 *)(lVar6 + 0x178);
      uVar9 = uVar8;
      do {
        puVar7[-0x32] = 3;
        uVar9 = uVar9 - 2;
        *puVar7 = 3;
        puVar7 = puVar7 + 100;
      } while (uVar9 != 0);
      if (uVar8 == uVar5) goto LAB_0096f078;
    }
    lVar4 = uVar5 - uVar8;
    puVar7 = (undefined4 *)(lVar6 + uVar8 * 200 + 0xb0);
    do {
      lVar4 = lVar4 + -1;
      *puVar7 = 3;
      puVar7 = puVar7 + 0x32;
    } while (lVar4 != 0);
  }
LAB_0096f078:
  uVar10 = *(uint *)(param_1 + 0x98);
  uVar5 = (ulong)uVar10;
  if (uVar10 != 0) {
    lVar6 = *(long *)(param_1 + 0x90);
    if (uVar10 == 1) {
      uVar8 = 0;
    }
    else {
      uVar8 = uVar5 & 0xfffffffe;
      puVar7 = (undefined4 *)(lVar6 + 0x58);
      uVar9 = uVar8;
      do {
        uVar9 = uVar9 - 2;
        puVar7[-0x12] = 3;
        *puVar7 = 3;
        puVar7 = puVar7 + 0x24;
      } while (uVar9 != 0);
      if (uVar8 == uVar5) {
        return;
      }
    }
    lVar4 = uVar5 - uVar8;
    puVar7 = (undefined4 *)(lVar6 + uVar8 * 0x48 + 0x10);
    do {
      lVar4 = lVar4 + -1;
      *puVar7 = 3;
      puVar7 = puVar7 + 0x12;
    } while (lVar4 != 0);
  }
  return;
}

