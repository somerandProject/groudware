// rea decompile_all
// name: FUN_00cbf3dc
// address: 0xcbf3dc
// body: available
// range: 0xcbf3dc-0xcbf5bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00cbf3dc(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  ulong uVar2;
  uint uVar3;
  char *local_50;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  char *local_30;
  undefined8 uStack_28;
  undefined8 local_8;
  
  local_50 = (char *)*param_2;
  uStack_48 = *(uint *)(param_2 + 1);
  uStack_28 = CONCAT44(uStack_44,uStack_48);
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  local_8 = 0;
  local_30 = local_50;
  uVar2 = FUN_01051e1c(&local_8,0xffffffff80000000,0x7fffffff,&local_30,&local_50);
  if ((((uVar2 & 1) != 0) && (local_40 = (undefined4)local_8, uStack_48 != 0)) && (*local_50 == '/')
     ) {
    uStack_48 = uStack_48 - 1;
    local_50 = local_50 + 1;
    uStack_28 = CONCAT44(uStack_44,uStack_48);
    local_8 = 0;
    local_30 = local_50;
    uVar2 = FUN_01051e1c(&local_8,0xffffffff80000000,0x7fffffff,&local_30,&local_50);
    if ((uVar2 & 1) != 0) {
      uStack_3c = (undefined4)local_8;
      if (uStack_48 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 0;
        do {
          uVar3 = (uint)(byte)local_50[uVar2];
          if ((uVar3 != 0x20 && 3 < uVar3 - 9) && (uVar3 == 0x20 || uVar3 - 9 != 4))
          goto LAB_00cbf4cc;
          uVar2 = uVar2 + 1;
        } while (uStack_48 != uVar2);
        uVar2 = (ulong)uStack_48;
      }
LAB_00cbf4cc:
      iVar1 = uStack_48 - (int)uVar2;
      if (iVar1 == 0) {
LAB_00cbf598:
        param_1[1] = CONCAT44(uStack_34,uStack_38);
        *param_1 = CONCAT44(uStack_3c,local_40);
        return 1;
      }
      if (local_50[(int)uVar2] == '(') {
        uStack_48 = iVar1 + -1;
        local_50 = local_50 + (int)uVar2 + 1;
        uStack_28 = CONCAT44(uStack_44,uStack_48);
        local_8 = 0;
        local_30 = local_50;
        uVar2 = FUN_01051e1c(&local_8,0xffffffff80000000,0x7fffffff,&local_30,&local_50);
        if ((((uVar2 & 1) != 0) && (uStack_38 = (undefined4)local_8, uStack_48 != 0)) &&
           (*local_50 == '/')) {
          uStack_48 = uStack_48 + -1;
          local_50 = local_50 + 1;
          uVar2 = FUN_00cbf5bc(&uStack_34,&local_50);
          if ((uVar2 & 1) == 0) {
            return 0;
          }
          if (uStack_48 == 0) {
            return 0;
          }
          if (*local_50 == ')') goto LAB_00cbf598;
        }
      }
    }
  }
  return 0;
}

