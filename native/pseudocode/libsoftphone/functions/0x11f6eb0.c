// rea decompile_all
// name: FUN_011f6eb0
// address: 0x11f6eb0
// body: available
// range: 0x11f6eb0-0x11f6feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_011f6eb0(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  void *pvVar5;
  char *local_88;
  undefined4 local_80;
  char *local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  long local_58;
  char *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  
  lVar1 = param_2 + 0x10;
  local_50 = "TbsCertificate";
  local_48 = 0xe;
  uVar3 = FUN_0081a9b4(lVar1,&local_50);
  FUN_011f5c68(param_1,uVar3);
  local_38 = 0x12;
  local_40 = "TbsCertificateBlob";
  local_58 = FUN_0121b4a8(&local_40);
                    /* try { // try from 011f6f1c to 011f6f47 has its CatchHandler @ 011f6fec */
  lVar4 = FUN_0122afdc(lVar1,&local_58);
  local_68 = *(undefined8 *)(param_1 + 0x210);
  local_60 = *(undefined4 *)(param_1 + 0x208);
  FUN_0108e094(lVar4 + 8,&local_68,0);
  if (*(int *)(local_58 + -4) != 0) {
    pvVar5 = (void *)(local_58 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar2 == 1) {
      operator_delete__(pvVar5);
    }
  }
  local_70 = 0x12;
  local_78 = "SignatureAlgorithm";
  uVar3 = FUN_0081a9b4(lVar1,&local_78);
  FUN_011d2b68(param_1 + 0x218,uVar3);
  local_80 = 9;
  local_88 = "Signature";
  uVar3 = FUN_0081a9b4(lVar1,&local_88);
  FUN_0104b430(param_1 + 0x238,uVar3);
  return param_2;
}

