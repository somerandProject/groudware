// rea decompile_all
// name: FUN_00db213c
// address: 0xdb213c
// body: available
// range: 0xdb213c-0xdb25af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db213c(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  short sVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long local_e8 [2];
  undefined8 local_d8;
  undefined6 uStack_d0;
  undefined2 uStack_ca;
  undefined4 uStack_c8;
  undefined2 uStack_c4;
  undefined1 auStack_c0 [16];
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(local_e8,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0x40500000034,
               param_1 + 0x10,0,uVar4);
  if (local_e8[0] != 0) {
    local_50 = (char *)0x0;
    uStack_48 = 0;
    uStack_a8 = 3;
    local_b0 = &DAT_0029b1fb;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
                    /* try { // try from 00db21c4 to 00db222b has its CatchHandler @ 00db25e0 */
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    lVar1 = local_e8[0] + 0x40;
    uStack_78 = CONCAT44(uStack_44,uStack_48);
    local_80 = local_50;
    FUN_0117db64(lVar1,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x1e;
    local_90 = "Rtp::Private::UdpSocket::start";
    local_a0 = local_60;
    FUN_0117d7a0(lVar1,&local_90,&local_a0);
    FUN_0117dc58(lVar1,&local_b0);
    local_60 = &DAT_0029b1fb;
    uStack_48 = 0xd;
    local_50 = "Local Address";
    uStack_58 = 3;
                    /* try { // try from 00db224c to 00db225f has its CatchHandler @ 00db25c0 */
    uVar4 = FUN_00a00e08(local_e8,&local_50,&local_60,param_2);
    local_60 = &DAT_0029b1fb;
    uStack_58 = 3;
    uStack_48 = 0xe;
    local_50 = "Remote Address";
                    /* try { // try from 00db227c to 00db228b has its CatchHandler @ 00db25bc */
    FUN_00a00e08(uVar4,&local_50,&local_60,param_3);
  }
  FUN_0109275c(local_e8);
  if (*(int *)(param_1 + 0x58) == 1) {
    FUN_00dac54c(param_1,2);
    FUN_00db25f4(param_1,param_2,param_3);
    iVar3 = (**(code **)(**(long **)(param_1 + 600) + 0x18))();
    if (iVar3 != 2) {
      if (iVar3 != 1) goto LAB_00db2308;
      (**(code **)(**(long **)(param_1 + 600) + 0x28))();
      (**(code **)(**(long **)(param_1 + 600) + 0x38))();
      FUN_00daa65c(param_1);
    }
  }
  else {
LAB_00db2308:
    FUN_00dac54c(param_1,3);
  }
  if (*(int *)(param_1 + 0x58) != 2) {
    return;
  }
  if (*(int *)(param_1 + 0x170) == 0) {
    sVar2 = *(short *)(param_1 + 0x174);
    if (sVar2 != 0) goto LAB_00db23d8;
    if ((((*(short *)(param_1 + 0x176) == 0) && (*(short *)(param_1 + 0x178) == 0)) &&
        (*(short *)(param_1 + 0x17a) == 0)) &&
       (((*(short *)(param_1 + 0x17c) == 0 && (*(short *)(param_1 + 0x17e) == 0)) &&
        ((*(short *)(param_1 + 0x180) == 0 && (*(short *)(param_1 + 0x182) == 0)))))) {
      return;
    }
LAB_00db23e4:
    if (((*(short *)(param_1 + 0x176) == 0) && (*(short *)(param_1 + 0x178) == 0)) &&
       ((*(short *)(param_1 + 0x17a) == 0 &&
        ((((*(short *)(param_1 + 0x17c) == 0 && (*(short *)(param_1 + 0x17e) == 0)) &&
          (*(short *)(param_1 + 0x180) == 0)) && (*(short *)(param_1 + 0x182) == 0))))))
    goto LAB_00db24bc;
  }
  else {
    if (*(int *)(param_1 + 0x170) == *(int *)(param_1 + 0x1e0)) {
      return;
    }
    sVar2 = *(short *)(param_1 + 0x174);
LAB_00db23d8:
    if (sVar2 == 0) goto LAB_00db23e4;
  }
  if (*(long *)(param_1 + 0x174) == *(long *)(param_1 + 0x1e4)) {
    uVar4 = *(undefined8 *)(param_1 + 0x17c);
    uVar5 = *(undefined8 *)(param_1 + 0x1ec);
    if (((((uint)uVar4 & 0xffff) == ((uint)uVar5 & 0xffff)) &&
        (((uint)((ulong)uVar4 >> 0x10) & 0xffff) == ((uint)((ulong)uVar5 >> 0x10) & 0xffff))) &&
       ((((uint)((ulong)uVar4 >> 0x20) & 0xffff) == ((uint)((ulong)uVar5 >> 0x20) & 0xffff) &&
        ((short)((ulong)uVar4 >> 0x30) == (short)((ulong)uVar5 >> 0x30))))) {
      return;
    }
  }
LAB_00db24bc:
  FUN_0121c350(local_e8,param_1 + 0x160,0,0x7fffffff);
  local_d8 = *(undefined8 *)(param_1 + 0x170);
  uVar4 = *(undefined8 *)(param_1 + 0x17e);
  uStack_d0 = (undefined6)*(undefined8 *)(param_1 + 0x178);
  uStack_ca = (undefined2)uVar4;
  uStack_c8 = (undefined4)((ulong)uVar4 >> 0x10);
  uStack_c4 = (undefined2)((ulong)uVar4 >> 0x30);
                    /* try { // try from 00db24f0 to 00db24ff has its CatchHandler @ 00db25b4 */
  FUN_0121c350(auStack_c0,param_1 + 0x188,0,0x7fffffff);
  lVar1 = param_1 + 0x198;
                    /* try { // try from 00db2504 to 00db2513 has its CatchHandler @ 00db25b0 */
  FUN_00db360c(param_1,lVar1,local_e8);
  uStack_c4 = *(undefined2 *)(param_1 + 500);
                    /* try { // try from 00db2528 to 00db2587 has its CatchHandler @ 00db25c4 */
  (**(code **)(**(long **)(param_1 + 600) + 0x10))
            (*(long **)(param_1 + 600),lVar1,local_e8,"Acrobits just in case priming packet.",0x25);
  (**(code **)(**(long **)(param_1 + 600) + 0x10))
            (*(long **)(param_1 + 600),lVar1,local_e8,"Acrobits just in case priming packet.",0x25);
  (**(code **)(**(long **)(param_1 + 600) + 0x10))
            (*(long **)(param_1 + 600),lVar1,local_e8,"Acrobits just in case priming packet.",0x25);
  FUN_0121c4d4(auStack_c0);
  FUN_0121c4d4(local_e8);
  return;
}

