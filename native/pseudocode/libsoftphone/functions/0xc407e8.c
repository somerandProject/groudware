// rea decompile_all
// name: FUN_00c407e8
// address: 0xc407e8
// body: available
// range: 0xc407e8-0xc409db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc409a8 to 0xc409dc FUN_00c409dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c407e8(long *param_1,int param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long local_80;
  int local_78;
  long local_70;
  int local_68;
  
  local_68 = (int)param_1[1];
  lVar8 = (long)param_2;
  uVar2 = param_5 - param_3;
  uVar9 = (ulong)uVar2;
  uVar10 = lVar8 + param_3;
  iVar5 = (int)uVar10;
  if (iVar5 == local_68) {
    if (uVar2 != 0) {
      do {
        puVar4 = (undefined4 *)(*param_1 + (long)(int)uVar10 * 0x20);
        *puVar4 = *param_4;
        FUN_0121c350(puVar4 + 2,param_4 + 2,0,0x7fffffff);
        uVar3 = (int)uVar9 - 1;
        uVar9 = (ulong)uVar3;
        *(undefined2 *)(puVar4 + 6) = *(undefined2 *)(param_4 + 6);
        uVar2 = (int)param_1[1] + 1;
        uVar10 = (ulong)uVar2;
        *(uint *)(param_1 + 1) = uVar2;
      } while (uVar3 != 0);
    }
    local_80 = *param_1 + lVar8 * 0x20;
    param_5 = param_3;
  }
  else {
    if (uVar2 != 0) {
      lVar6 = *param_1;
      puVar4 = (undefined4 *)(lVar6 + (long)(int)(local_68 - uVar2) * 0x20);
      while( true ) {
        uVar9 = uVar9 - 1;
        puVar1 = (undefined4 *)(lVar6 + (long)local_68 * 0x20);
        *puVar1 = *puVar4;
        FUN_0121c350(puVar1 + 2,puVar4 + 2,0,0x7fffffff);
        *(undefined2 *)(puVar1 + 6) = *(undefined2 *)(puVar4 + 6);
        local_68 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = local_68;
        if (uVar9 == 0) break;
        lVar6 = *param_1;
        puVar4 = puVar4 + 8;
      }
    }
    local_80 = *param_1;
    if ((int)(uVar2 * 2) < local_68 - iVar5) {
      local_70 = local_80 + uVar10 * 0x20;
      iVar7 = (int)(lVar8 + param_5);
      local_78 = local_68 - iVar7;
      local_80 = local_80 + (lVar8 + param_5) * 0x20;
      local_68 = local_68 - (uVar2 * 2 + iVar5);
      FUN_00c40d5c(&local_80,&local_70);
      puVar4 = (undefined4 *)*param_1;
      iVar5 = (int)((ulong)((long)param_4 - (long)puVar4) >> 5);
      if ((puVar4 + (long)(int)param_1[1] * 8 <= param_4 || param_4 < puVar4) ||
          puVar4 == (undefined4 *)0x0) {
        iVar5 = -1;
      }
      if (-1 < iVar5) {
        uVar3 = 0;
        if (iVar7 <= iVar5) {
          uVar3 = uVar2;
        }
        param_4 = puVar4 + (long)(int)(uVar3 + iVar5) * 8;
      }
      FUN_00c409dc(puVar4 + lVar8 * 8,param_4,param_5);
      return;
    }
    local_80 = local_80 + lVar8 * 0x20;
  }
  FUN_00c409dc(local_80,param_4,param_5);
  return;
}

