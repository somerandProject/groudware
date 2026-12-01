// rea decompile_all
// name: FUN_011f444c
// address: 0x11f444c
// body: available
// range: 0x11f444c-0x11f47b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_011f444c(long param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  long local_68;
  char *local_60;
  undefined4 local_58;
  
  if (*(char *)(param_1 + 0x2f) == '\0') {
    local_60 = "AuthorityKeyIdentifier";
    local_58 = 0x16;
    uVar4 = FUN_0081a9b4(param_2 + 0x10,&local_60);
    FUN_011fb848(param_1,uVar4);
    cVar2 = *(char *)(param_1 + 0x4f);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x4f);
  }
  if (cVar2 == '\0') {
    local_60 = "SubjectKeyIdentifier";
    local_58 = 0x14;
    uVar4 = FUN_0081a9b4(param_2 + 0x10,&local_60);
    FUN_011fbaa4(param_1 + 0x30,uVar4);
    cVar2 = *(char *)(param_1 + 0x5b);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x5b);
  }
  if (cVar2 == '\0') {
    local_60 = "KeyUsage";
    local_58 = 8;
    uVar4 = FUN_0081a9b4(param_2 + 0x10,&local_60);
    FUN_011fa5d8(param_1 + 0x50,uVar4);
    cVar2 = *(char *)(param_1 + 0x7b);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x7b);
  }
  if (cVar2 == '\0') {
    local_60 = "SubjectAltName";
    local_58 = 0xe;
    uVar4 = FUN_0081a9b4(param_2 + 0x10,&local_60);
    FUN_011fbd70(param_1 + 99U & 0xfffffffffffffff8,uVar4);
    cVar2 = *(char *)(param_1 + 0x9b);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x9b);
  }
  if (cVar2 == '\0') {
    local_60 = "IssuerAltName";
    local_58 = 0xd;
    uVar4 = FUN_0081a9b4(param_2 + 0x10,&local_60);
    FUN_011fbfcc(param_1 + 0x83U & 0xfffffffffffffff8,uVar4);
    cVar2 = *(char *)(param_1 + 0xab);
  }
  else {
    cVar2 = *(char *)(param_1 + 0xab);
  }
  if (cVar2 == '\0') {
    local_60 = "BasicConstraints";
    local_58 = 0x10;
    uVar4 = FUN_0081a9b4(param_2 + 0x10,&local_60);
    FUN_011fc228(param_1 + 0x9c,uVar4);
    cVar2 = *(char *)(param_1 + 0xdb);
  }
  else {
    cVar2 = *(char *)(param_1 + 0xdb);
  }
  if (cVar2 == '\0') {
    local_60 = "NameConstraints";
    local_58 = 0xf;
    uVar4 = FUN_0081a9b4(param_2 + 0x10,&local_60);
    FUN_011fc484(param_1 + 0xb3U & 0xfffffffffffffff8,uVar4);
    cVar2 = *(char *)(param_1 + 0xeb);
  }
  else {
    cVar2 = *(char *)(param_1 + 0xeb);
  }
  if (cVar2 == '\0') {
    local_60 = "PolicyConstraints";
    local_58 = 0x11;
    uVar4 = FUN_0081a9b4(param_2 + 0x10,&local_60);
    FUN_011fc724(param_1 + 0xdc,uVar4);
    cVar2 = *(char *)(param_1 + 0x10b);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x10b);
  }
  if (cVar2 == '\0') {
    local_60 = "ExtendedKeyUsage";
    local_58 = 0x10;
    uVar4 = FUN_0081a9b4(param_2 + 0x10,&local_60);
    FUN_011fc9dc(param_1 + 0xf3U & 0xfffffffffffffff8,uVar4);
    cVar2 = *(char *)(param_1 + 0x117);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x117);
  }
  if (cVar2 == '\0') {
    local_60 = "InhibitAnyPolicy";
    local_58 = 0x10;
    uVar4 = FUN_0081a9b4(param_2 + 0x10,&local_60);
    FUN_011fcc38(param_1 + 0x10c,uVar4);
    uVar1 = *(uint *)(param_1 + 0x120);
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x120);
  }
  if (uVar1 != 0) {
    lVar7 = 0;
    do {
      lVar5 = *(long *)(param_1 + 0x118);
      local_60 = "Extension";
      local_58 = 9;
      local_68 = FUN_0121b4a8(&local_60);
                    /* try { // try from 011f474c to 011f4763 has its CatchHandler @ 011f47b4 */
      uVar4 = FUN_0122afdc(param_2 + 0x10,&local_68);
      FUN_011f14f8(lVar5 + lVar7,uVar4);
      if (*(int *)(local_68 + -4) != 0) {
        pvVar6 = (void *)(local_68 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar6);
        if (iVar3 == 1) {
          operator_delete__(pvVar6);
        }
      }
      lVar7 = lVar7 + 0x28;
    } while ((ulong)uVar1 * 0x28 != lVar7);
  }
  return param_2;
}

