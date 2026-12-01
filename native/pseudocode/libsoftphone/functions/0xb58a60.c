// rea decompile_all
// name: FUN_00b58a60
// address: 0xb58a60
// body: available
// range: 0xb58a60-0xb58c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b58a60(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *local_f0;
  undefined4 local_e8;
  undefined8 local_70;
  undefined4 local_68;
  
  local_f0 = &local_70;
  local_e8 = 0xc;
  iVar3 = (**(code **)(*(long *)*param_1 + 0x18))((long *)*param_1,&local_f0);
  if ((((((iVar3 == 0xc) && ((char)local_70 == 'R')) && (local_70._1_1_ == 'I')) &&
       ((local_70._2_1_ == 'F' && (local_70._3_1_ == 'F')))) &&
      (((char)local_68 == 'W' && ((local_68._1_1_ == 'A' && (local_68._2_1_ == 'V')))))) &&
     (local_68._3_1_ == 'E')) {
    local_f0 = &local_70;
    local_e8 = 8;
    iVar3 = (**(code **)(*(long *)*param_1 + 0x18))((long *)*param_1,&local_f0);
    if (iVar3 == 8) {
      uVar5 = 0;
      lVar6 = 0xc;
      do {
        uVar2 = (ulong)local_70 >> 0x20;
        if ((int)local_70 == 0x20746d66) {
          uVar4 = FUN_00b58c38(param_1,uVar2,param_2);
          if ((uVar4 & 1) == 0) {
            return 0;
          }
          uVar5 = 1;
        }
        else {
          if ((int)local_70 == 0x61746164) {
            *(long *)(param_2 + 0x18) = lVar6 + 8;
            *(ulong *)(param_2 + 0x20) = uVar2;
            return uVar5;
          }
          uVar4 = uVar2;
          do {
            uVar1 = uVar4;
            if (0x7f < uVar4) {
              uVar1 = 0x80;
            }
            local_70 = &local_f0;
            local_68 = (int)uVar1;
            iVar3 = (**(code **)(*(long *)*param_1 + 0x18))((long *)*param_1,&local_70);
            uVar4 = uVar4 - uVar1;
          } while (iVar3 == (int)uVar1 && uVar4 != 0);
        }
        local_f0 = &local_70;
        local_e8 = 8;
        lVar6 = lVar6 + uVar2 + 8;
        iVar3 = (**(code **)(*(long *)*param_1 + 0x18))((long *)*param_1,&local_f0);
      } while (iVar3 == 8);
    }
  }
  return 0;
}

