// rea decompile_all
// name: FUN_011f5c68
// address: 0x11f5c68
// body: available
// range: 0x11f5c68-0x11f5f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_011f5c68(undefined4 *param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  void *pvVar7;
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  
  uVar1 = *param_1;
  local_48 = 7;
  local_50 = "Version";
  uVar3 = FUN_008ad5b4(param_2 + 0x20,&local_50);
  FUN_0121ea5c(uVar3,uVar1);
  local_68 = 0xc;
  local_70 = "SerialNumber";
  lVar4 = FUN_008ad5b4(param_2 + 0x20,&local_70);
  plVar6 = (long *)(lVar4 + 8);
  lVar4 = *plVar6;
  *plVar6 = (long)&DAT_003217e4;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar7 = (void *)(lVar4 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar2 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_80 = *(undefined8 *)(param_1 + 4);
  local_78 = param_1[2];
  FUN_0108e094(plVar6,&local_80,0);
  lVar4 = param_2 + 0x10;
  local_90 = "SignatureAlgorithm";
  local_88 = 0x12;
  uVar3 = FUN_0081a9b4(lVar4,&local_90);
  FUN_011d2b68(param_1 + 6,uVar3);
  local_98 = 6;
  local_a0 = "Issuer";
  uVar3 = FUN_0081a9b4(lVar4,&local_a0);
  FUN_011f13e4(param_1 + 0xe,uVar3);
  local_a8 = 8;
  local_b0 = "Validity";
  uVar3 = FUN_0081a9b4(lVar4,&local_b0);
  FUN_011f1d98(param_1 + 0x12,uVar3);
  local_b8 = 7;
  local_c0 = "Subject";
  uVar3 = FUN_0081a9b4(lVar4,&local_c0);
  FUN_011f13e4(param_1 + 0x1a,uVar3);
  local_c8 = 0x14;
  local_d0 = "SubjectPublicKeyInfo";
  lVar5 = FUN_0081a9b4(lVar4,&local_d0);
  local_50 = "Algorithm";
  local_48 = 9;
  uVar3 = FUN_0081a9b4(lVar5 + 0x10,&local_50);
  FUN_011d2b68(param_1 + 0x1e,uVar3);
  local_58 = 9;
  local_60 = "PublicKey";
  uVar3 = FUN_0081a9b4(lVar5 + 0x10,&local_60);
  FUN_0104b430(param_1 + 0x26,uVar3);
  local_d8 = 0x16;
  local_e0 = "IssuerUniqueIdentifier";
  uVar3 = FUN_0081a9b4(lVar4,&local_e0);
  FUN_0104b430(param_1 + 0x2c,uVar3);
  local_e8 = 0x17;
  local_f0 = "SubjectUniqueIdentifier";
  uVar3 = FUN_0081a9b4(lVar4,&local_f0);
  FUN_0104b430(param_1 + 0x32,uVar3);
  local_f8 = 10;
  local_100 = "Extensions";
  uVar3 = FUN_0081a9b4(lVar4,&local_100);
  FUN_011f444c(param_1 + 0x38,uVar3);
  return param_2;
}

