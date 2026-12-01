// rea decompile_all
// name: FUN_00fc50bc
// address: 0xfc50bc
// body: available
// range: 0xfc50bc-0xfc5213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00fc50bc(long param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  uint uVar1;
  long lVar2;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  undefined8 uStack_50;
  
  if (*(long *)(param_1 + 0x18) != 0) {
    (*DAT_0141bc60)();
  }
  uStack_68 = 0;
  local_70 = 0;
  local_60 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_50 = 0;
  local_58 = param_1;
  FUN_00fb8048(&local_80,param_2,0xffffffff,2,0);
  if ((((ushort)uStack_78 >> 1 & 1) != 0) && (uStack_78._2_1_ != '\x01')) {
    FUN_00fdc780(&local_80,1);
  }
  lVar2 = local_70;
  if (*(char *)(param_1 + 0x51) == '\0') {
    if (local_70 == 0) goto LAB_00fc51b0;
    uVar1 = FUN_00fc4da4(param_1,local_70,param_3,param_4,param_5,0);
    FUN_00faf0e0(param_1,lVar2);
    if (uVar1 != 0xc0a) goto LAB_00fc51bc;
  }
  else {
    if ((uStack_78 & 0x2460) != 0 || (int)local_60 != 0) {
      FUN_00fdb6ec(&local_80);
    }
LAB_00fc51b0:
    uVar1 = 0;
LAB_00fc51bc:
    if (*(char *)(param_1 + 0x51) == '\0') {
      uVar1 = *(uint *)(param_1 + 0x48) & uVar1;
      lVar2 = *(long *)(param_1 + 0x18);
      goto joined_r0x00fc51e8;
    }
  }
  FUN_00fd8828(param_1);
  uVar1 = 7;
  lVar2 = *(long *)(param_1 + 0x18);
joined_r0x00fc51e8:
  if (lVar2 != 0) {
    (*DAT_0141bc70)();
  }
  return uVar1;
}

