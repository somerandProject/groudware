// rea decompile_all
// name: FUN_011f3b00
// address: 0x11f3b00
// body: available
// range: 0x11f3b00-0x11f3c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011f3b00(long param_1,long *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  void *pvVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined4 local_68;
  
  if ((int)param_2[1] != 0) {
    uStack_78 = param_3[1];
    local_80 = *param_3;
    lVar3 = FUN_0081a9b4(param_1 + 0x10,&local_80);
    if ((int)param_2[1] != 0) {
      lVar7 = 0;
      uVar8 = 0;
      do {
        lVar9 = *param_2;
        local_68 = 7;
        local_70 = "Subtree";
        local_88 = FUN_0121b4a8(&local_70);
                    /* try { // try from 011f3b98 to 011f3c27 has its CatchHandler @ 011f3c78 */
        lVar4 = FUN_0122afdc(lVar3 + 0x10,&local_88);
        uVar1 = *(undefined4 *)(lVar9 + lVar7 + 0x18);
        local_68 = 7;
        local_70 = "Minimum";
        uVar5 = FUN_008ad5b4(lVar4 + 0x20,&local_70);
        FUN_0121ea5c(uVar5,uVar1);
        uVar1 = *(undefined4 *)(lVar9 + lVar7 + 0x1c);
        local_68 = 7;
        local_70 = "Maximum";
        uVar5 = FUN_008ad5b4(lVar4 + 0x20,&local_70);
        FUN_0121ea5c(uVar5,uVar1);
        local_70 = "Base";
        local_68 = 4;
        uVar5 = FUN_0081a9b4(lVar4 + 0x10,&local_70);
        FUN_011f30a8(lVar9 + lVar7,uVar5);
        if (*(int *)(local_88 + -4) != 0) {
          pvVar6 = (void *)(local_88 + -8);
          iVar2 = FUN_013a0a00(0xffffffff,pvVar6);
          if (iVar2 == 1) {
            operator_delete__(pvVar6);
          }
        }
        uVar8 = uVar8 + 1;
        lVar7 = lVar7 + 0x20;
      } while (uVar8 != *(uint *)(param_2 + 1));
    }
  }
  return;
}

