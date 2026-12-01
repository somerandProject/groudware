// rea decompile_all
// name: FUN_00c09a50
// address: 0xc09a50
// body: available
// range: 0xc09a50-0xc09b7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c09a50(long param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  undefined4 *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  undefined8 local_28;
  
  if (*(long *)(param_1 + 0x70) != 0) {
    plVar4 = *(long **)(param_1 + 0x10);
    if (0 < (int)plVar4[1]) {
      lVar6 = 0;
      uVar5 = 0;
      do {
        if (*(int *)(param_1 + 0x24) <= *(int *)(param_1 + 0x40)) break;
        lVar1 = *plVar4 + lVar6;
        local_28 = *(undefined8 *)(lVar1 + 0x10);
        local_48 = *(undefined4 *)(lVar1 + 0x20);
        local_58 = *(undefined4 *)(lVar1 + 0x30);
        local_50 = &DAT_002bc31a;
        if (*(undefined4 **)(lVar1 + 0x18) != (undefined4 *)0x0) {
          local_50 = *(undefined4 **)(lVar1 + 0x18);
        }
        local_60 = &DAT_002bc31a;
        if (*(undefined4 **)(lVar1 + 0x28) != (undefined4 *)0x0) {
          local_60 = *(undefined4 **)(lVar1 + 0x28);
        }
        uVar3 = (**(code **)**(undefined8 **)(param_1 + 0x70))
                          (*(undefined8 **)(param_1 + 0x70),&local_50,&local_60,&local_28);
        if ((uVar3 & 1) != 0) {
          iVar2 = *(int *)(param_1 + 0x40);
          if (iVar2 == *(int *)(param_1 + 0x44)) {
            FUN_00789ebc(param_1 + 0x38,(long)iVar2,0,uVar5 & 0xffffffff,1);
          }
          else {
            *(int *)(*(long *)(param_1 + 0x38) + (long)iVar2 * 4) = (int)uVar5;
            *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
          }
        }
        plVar4 = *(long **)(param_1 + 0x10);
        uVar5 = uVar5 + 1;
        lVar6 = lVar6 + 0x38;
      } while ((long)uVar5 < (long)(int)plVar4[1]);
    }
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x40);
  }
  return;
}

