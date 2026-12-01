// rea decompile_all
// name: FUN_012f100c
// address: 0x12f100c
// body: available
// range: 0x12f100c-0x12f1127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012f100c(long param_1,undefined8 *param_2,undefined8 param_3,long param_4,long param_5)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined **local_78;
  undefined8 local_70;
  undefined **local_68;
  long local_60;
  undefined8 local_58;
  undefined7 uStack_50;
  undefined1 local_49;
  undefined7 uStack_48;
  bool local_41;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  
  FUN_012f1160(&local_40,param_1,param_3);
  uVar2 = 0;
  if (CONCAT44(uStack_34,local_38) != 0) {
    uVar2 = *(undefined8 *)(CONCAT44(uStack_34,local_38) + 8);
  }
  *param_2 = uVar2;
  FUN_0126cb58(&local_40);
  local_58 = 0;
  uStack_50 = 0;
  local_49 = 0;
  uStack_48 = 0;
  local_41 = true;
  bVar1 = *(char *)(param_4 + 0x17) == '\0';
  if (bVar1) {
    puVar3 = (undefined8 *)(param_4 + 7U & 0xfffffffffffffff8);
    local_40 = *puVar3;
    local_38 = *(undefined4 *)(puVar3 + 1);
    FUN_00c74168(&local_58,&local_40);
  }
  local_41 = !bVar1;
  local_70 = *(undefined8 *)(param_5 + 8);
  local_60 = *(long *)(param_5 + 0x18);
  if (local_60 != 0) {
    *(int *)(local_60 + 4) = *(int *)(local_60 + 4) + 1;
  }
  local_68 = &PTR_FUN_013a97c0;
  local_78 = &PTR_LAB_013e1af8;
                    /* try { // try from 012f10d4 to 012f10e7 has its CatchHandler @ 012f1128 */
  FUN_012f1244(param_1 + 0x10,param_2 + 1,&local_58,&local_78);
  local_78 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_68);
  if (local_41 == false) {
    FUN_00c740ac(&local_58);
  }
  return;
}

