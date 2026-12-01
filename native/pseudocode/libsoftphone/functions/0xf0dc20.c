// rea decompile_all
// name: FUN_00f0dc20
// address: 0xf0dc20
// body: available
// range: 0xf0dc20-0xf0de0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f0dc20(ulong *param_1,undefined2 *param_2,long param_3,uint param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  ulong *puVar8;
  int iVar9;
  int iVar10;
  undefined2 *puVar11;
  ulong uVar12;
  ulong local_7f0 [242];
  
  local_7f0[1] = param_1[1];
  local_7f0[0] = *param_1;
  while( true ) {
    uVar4 = param_4;
    if (0x1df < (int)param_4) {
      uVar4 = 0x1e0;
    }
    FUN_00eefe50(param_1 + 2,local_7f0 + 2,param_3,&DAT_002e10f2,uVar4);
    if (2 < (int)uVar4) {
      local_7f0[0] = local_7f0[0] & 0xffffffff;
      uVar5 = 0xfffffe1f;
      if (-0x1e1 < (int)~param_4) {
        uVar5 = ~param_4;
      }
      iVar6 = 2 - uVar5;
      puVar8 = local_7f0 + 2;
      puVar11 = param_2;
      do {
        iVar3 = *(int *)((long)puVar8 + -0xc);
        iVar9 = (int)local_7f0[0];
        local_7f0[0] = (ulong)*(int *)((long)puVar8 + -4);
        iVar10 = (int)((ulong)((long)(int)puVar8[-1] * 0x2054) >> 0x10);
        uVar5 = (int)((ulong)((long)iVar3 * 0x29f3) >> 0x10) +
                (int)((ulong)((long)iVar9 * 0x1259) >> 0x10) + iVar10 +
                (int)(local_7f0[0] * 0x61f >> 0x10);
        uVar1 = 0x8000;
        if (-0x200021 < (int)uVar5) {
          uVar1 = (short)((uVar5 >> 5) + 1 >> 1);
        }
        uVar2 = 0x7fff;
        if ((int)uVar5 < 0x1fffe0) {
          uVar2 = uVar1;
        }
        *puVar11 = uVar2;
        uVar5 = (int)(local_7f0[0] * 0x29f3 >> 0x10) + iVar10 +
                (int)((ulong)((long)iVar3 * 0x61f) >> 0x10) +
                (int)((ulong)((long)(int)*puVar8 * 0x1259) >> 0x10);
        uVar1 = 0x8000;
        if (-0x200021 < (int)uVar5) {
          uVar1 = (short)((uVar5 >> 5) + 1 >> 1);
        }
        param_2 = puVar11 + 2;
        iVar6 = iVar6 + -3;
        uVar2 = 0x7fff;
        if ((int)uVar5 < 0x1fffe0) {
          uVar2 = uVar1;
        }
        puVar11[1] = uVar2;
        puVar8 = (ulong *)((long)puVar8 + 0xc);
        puVar11 = param_2;
      } while (5 < iVar6);
    }
    param_4 = param_4 - uVar4;
    if ((int)param_4 < 1) break;
    lVar7 = (long)(int)uVar4;
    local_7f0[1] = *(ulong *)((long)local_7f0 + (lVar7 + -2) * 4 + 0x10);
    local_7f0[0] = *(ulong *)((long)local_7f0 + lVar7 * 4);
    param_3 = param_3 + lVar7 * 2;
  }
  uVar12 = *(ulong *)((long)local_7f0 + (long)(int)uVar4 * 4);
  param_1[1] = *(ulong *)((long)local_7f0 + ((long)(int)uVar4 + -2) * 4 + 0x10);
  *param_1 = uVar12;
  return;
}

