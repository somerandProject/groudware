// rea decompile_all
// name: FUN_0121d7a4
// address: 0x121d7a4
// body: available
// range: 0x121d7a4-0x121d8d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0121d7a4(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uVar3 = *(uint *)(param_2 + 1);
  if ((uVar3 == 0) || (uVar4 = *(uint *)(param_1 + 1), (int)uVar4 < 1)) {
    return;
  }
  uVar10 = 0;
  do {
    uVar1 = uVar4;
    if ((int)uVar10 <= (int)uVar4) {
      uVar1 = uVar10;
    }
    uVar1 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
    puVar2 = &DAT_002bc31a;
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*param_1;
    }
    if (uVar3 == 0) {
      iVar8 = 0;
    }
    else {
      iVar7 = uVar4 - uVar1;
      if (iVar7 < (int)uVar3) {
LAB_0121d808:
        iVar8 = iVar7;
      }
      else {
        iVar8 = 0;
        uVar11 = (ulong)uVar3;
        do {
          uVar9 = (long)(int)uVar11 - 1;
          bVar5 = *(byte *)(*param_2 + uVar9);
          bVar6 = *(byte *)((long)puVar2 + (long)(int)uVar9 + (long)iVar8 + (ulong)uVar1);
          uVar10 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar10 = (uint)bVar6;
          }
          uVar12 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar12 = (uint)bVar5;
          }
          if (uVar10 != uVar12) {
            if (iVar8 == iVar7 - uVar3) goto LAB_0121d808;
            iVar8 = iVar8 + 1;
            uVar9 = (ulong)uVar3;
          }
          uVar11 = uVar9 & 0xffffffff;
        } while ((int)uVar9 != 0);
      }
    }
    iVar8 = iVar8 + uVar1;
    if ((int)uVar4 <= iVar8) {
      return;
    }
    uStack_38 = param_3[1];
    local_40 = *param_3;
    param_1 = (undefined8 *)FUN_0121d1b8(param_1,iVar8,(ulong)uVar3,&local_40);
    uVar4 = *(uint *)(param_1 + 1);
    uVar10 = *(int *)(param_3 + 1) + iVar8;
    if ((int)uVar4 <= (int)uVar10) {
      return;
    }
    uVar3 = *(uint *)(param_2 + 1);
  } while( true );
}

