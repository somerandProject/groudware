// rea decompile_all
// name: FUN_00d1ca7c
// address: 0xd1ca7c
// body: available
// range: 0xd1ca7c-0xd1cc03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d1ca7c(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  long local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long local_50;
  int iStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined4 local_38;
  
  uStack_58 = param_2[1];
  uStack_60 = *param_2;
  iStack_48 = 0x10;
  uStack_68 = CONCAT44(uStack_44,0x10);
  local_70 = param_1;
  local_50 = param_1;
  FUN_01049fac(param_1 + 0x10,&uStack_60,&local_70);
  pbVar2 = (byte *)*param_3;
  pbVar1 = (byte *)*param_2;
  pbVar1[0xf] = pbVar1[0xf] ^ pbVar2[0xf];
  pbVar1[0xe] = pbVar1[0xe] ^ pbVar2[0xe];
  pbVar1[0xd] = pbVar1[0xd] ^ pbVar2[0xd];
  pbVar1[0xc] = pbVar1[0xc] ^ pbVar2[0xc];
  pbVar1[0xb] = pbVar1[0xb] ^ pbVar2[0xb];
  pbVar1[10] = pbVar1[10] ^ pbVar2[10];
  pbVar1[9] = pbVar1[9] ^ pbVar2[9];
  pbVar1[8] = pbVar1[8] ^ pbVar2[8];
  pbVar1[7] = pbVar1[7] ^ pbVar2[7];
  pbVar1[6] = pbVar1[6] ^ pbVar2[6];
  pbVar1[5] = pbVar1[5] ^ pbVar2[5];
  pbVar1[4] = pbVar1[4] ^ pbVar2[4];
  pbVar1[3] = pbVar1[3] ^ pbVar2[3];
  pbVar1[2] = pbVar1[2] ^ pbVar2[2];
  pbVar1[1] = pbVar1[1] ^ pbVar2[1];
  *pbVar1 = *pbVar1 ^ *pbVar2;
  if (iStack_48 == 0x10) {
    local_40 = *param_3;
    local_38 = 0x10;
    FUN_0070e68c(&local_50,&local_40);
  }
  return;
}

