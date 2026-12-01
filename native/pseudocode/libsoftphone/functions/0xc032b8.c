// rea decompile_all
// name: FUN_00c032b8
// address: 0xc032b8
// body: available
// range: 0xc032b8-0xc0341f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c032b8(long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  int iVar5;
  undefined4 *puVar6;
  long *plVar7;
  undefined *local_50;
  undefined4 local_48;
  long local_40;
  undefined8 uStack_38;
  
  iVar2 = *(int *)(param_1 + 0x60);
  if (iVar2 != 0) {
    iVar5 = *(int *)(param_1 + 0x6c);
    if (iVar5 == 0) {
      iVar5 = *(int *)(param_1 + 0x4c);
      *(int *)(param_1 + 0x6c) = iVar5;
      if (iVar5 == 0) {
        return 0;
      }
    }
    if (iVar5 == 0x22) {
      iVar5 = *(int *)(param_1 + 0x50);
      if (iVar5 < 2) {
        iVar5 = 1;
      }
      plVar7 = (long *)(param_1 + 0x58);
      iVar1 = iVar2;
      if (iVar5 <= iVar2) {
        iVar1 = iVar5;
      }
      *(int *)(param_1 + 0x60) = iVar2 - iVar1;
      *plVar7 = *plVar7 + (long)iVar1;
      uStack_38 = *(undefined8 *)(param_1 + 0x60);
      local_40 = *plVar7;
      puVar6 = (undefined4 *)(param_1 + 0x4c);
      *puVar6 = *(undefined4 *)(param_1 + 0x48);
      uVar3 = FUN_012238e0(puVar6,&local_40);
      *(undefined4 *)(param_1 + 0x50) = uVar3;
      local_50 = &DAT_00290f8a;
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      local_48 = 1;
      uVar4 = FUN_00c03420(param_1,param_2,&local_50);
      if ((uVar4 & 1) == 0) {
        return 0;
      }
      iVar2 = *(int *)(param_1 + 0x60);
      if (iVar2 != 0) {
        iVar5 = *(int *)(param_1 + 0x6c);
        if (iVar5 == 0) {
          iVar5 = *(int *)(param_1 + 0x4c);
          *(int *)(param_1 + 0x6c) = iVar5;
          if (iVar5 == 0) {
            return 0;
          }
        }
        if (iVar5 == 0x22) {
          iVar5 = *(int *)(param_1 + 0x50);
          if (iVar5 < 2) {
            iVar5 = 1;
          }
          iVar1 = iVar2;
          if (iVar5 <= iVar2) {
            iVar1 = iVar5;
          }
          *(int *)(param_1 + 0x60) = iVar2 - iVar1;
          *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + (long)iVar1;
          uStack_38 = *(undefined8 *)(param_1 + 0x60);
          local_40 = *plVar7;
          *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x48);
          uVar3 = FUN_012238e0(puVar6,&local_40);
          *(undefined4 *)(param_1 + 0x50) = uVar3;
          *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
          *(undefined4 *)(param_1 + 0x6c) = 0;
          return 1;
        }
      }
    }
  }
  return 0;
}

