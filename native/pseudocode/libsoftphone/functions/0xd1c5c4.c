// rea decompile_all
// name: FUN_00d1c5c4
// address: 0xd1c5c4
// body: available
// range: 0xd1c5c4-0xd1c8c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00d1c5c4(long param_1)

{
  undefined **ppuVar1;
  char *__s;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  size_t __n;
  undefined **local_1c8;
  undefined1 auStack_1c0 [112];
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  int local_d0 [2];
  char *local_c8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  char *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  int iStack_58;
  undefined4 uStack_54;
  
  local_d0[0] = 0;
  local_c8 = (char *)0x0;
  local_1c8 = &PTR_FUN_013e5d48;
  FUN_0108d52c(auStack_1c0);
  iStack_58 = 0x20;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_148 = 0;
  local_150 = 0;
  local_60 = (char *)(param_1 + 0x730);
  FUN_00d22f14(auStack_1c0,&local_60);
  local_60 = *(char **)(param_1 + 0x710);
  iStack_58 = *(int *)(param_1 + 0x718) + -8;
                    /* try { // try from 00d1c664 to 00d1c69b has its CatchHandler @ 00d1c8e0 */
  (*(code *)local_1c8[2])(&local_1c8,&local_60);
  (*(code *)local_1c8[3])(&local_1c8,local_d0);
  iVar3 = local_d0[0];
  if (8 < local_d0[0]) {
    pcVar4 = operator_new__(8);
    uStack_68 = 8;
    local_60 = local_c8;
    iStack_58 = iVar3;
    local_70 = pcVar4;
    FUN_0070e68c(&local_70,&local_60);
    __s = local_c8;
    iVar3 = local_d0[0];
    __n = (size_t)local_d0[0];
    local_d0[0] = 8;
    local_c8 = pcVar4;
    if (iVar3 != 0) {
      memset(__s,0,__n);
    }
    if (__s != (char *)0x0) {
      operator_delete__(__s);
    }
  }
  local_1c8 = &PTR_FUN_013e5d48;
  uStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  FUN_0108d610(auStack_1c0);
  if (*(int *)(param_1 + 0x718) < local_d0[0]) {
    bVar2 = false;
  }
  else if (local_d0[0] == 0) {
    bVar2 = true;
  }
  else {
    iVar3 = memcmp((void *)(*(long *)(param_1 + 0x710) +
                           (long)(*(int *)(param_1 + 0x718) - local_d0[0])),local_c8,
                   (long)local_d0[0]);
    bVar2 = iVar3 == 0;
  }
                    /* try { // try from 00d1c754 to 00d1c77f has its CatchHandler @ 00d1c8c8 */
  uVar5 = FUN_0108f990(0);
  FUN_01092b54(&local_1c8,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0x166400000036,
               param_1 + 8,0,uVar5);
  ppuVar1 = local_1c8;
  if (local_1c8 != (undefined **)0x0) {
    local_60 = (char *)0x0;
    uStack_b8 = 3;
    local_c0 = &DAT_0029b1fb;
    uStack_78 = 3;
    uStack_74 = uStack_b4;
    iStack_58 = 0;
    local_70 = (char *)0x0;
    uStack_68 = 0;
    local_80 = "%{}";
                    /* try { // try from 00d1c7b8 to 00d1c81b has its CatchHandler @ 00d1c8d0 */
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    uStack_88 = CONCAT44(uStack_54,iStack_58);
    ppuVar1 = ppuVar1 + 8;
    local_90 = local_60;
    FUN_0117db64(ppuVar1,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x2a;
    local_a0 = "Rtp::Private::NetworkZrtp::verifyDhPartMac";
    local_b0 = local_70;
    FUN_0117d7a0(ppuVar1,&local_a0,&local_b0);
    FUN_0117dc58(ppuVar1,&local_c0);
    local_80 = "PASSED";
    if (bVar2 == false) {
      local_80 = "FAILED";
    }
    local_70 = "%{}";
    _uStack_78 = CONCAT44(uStack_74,6);
    iStack_58 = 0x17;
    local_60 = "DHPart MAC verification";
    uStack_68 = 3;
                    /* try { // try from 00d1c860 to 00d1c873 has its CatchHandler @ 00d1c8c4 */
    FUN_008e22fc(&local_1c8,&local_60,&local_70,&local_80);
  }
  FUN_0109275c(&local_1c8);
  if (local_d0[0] != 0) {
    memset(local_c8,0,(long)local_d0[0]);
  }
  local_d0[0] = 0x7fffffff;
  if (local_c8 != (char *)0x0) {
    operator_delete__(local_c8);
  }
  return bVar2;
}

