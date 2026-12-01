// rea decompile_all
// name: FUN_009c0128
// address: 0x9c0128
// body: available
// range: 0x9c0128-0x9c035f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009c0128(long *param_1)

{
  char *pcVar1;
  undefined8 uVar2;
  ulong uVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  char *local_d0;
  int local_c8;
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  ulong uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *local_40;
  undefined8 uStack_38;
  
  local_40 = (char *)((long)&uStack_38 + 4);
  uStack_38 = 0;
                    /* try { // try from 009c014c to 009c0177 has its CatchHandler @ 009c0368 */
  uVar2 = FUN_0108f990(0);
  FUN_01092bb8(&local_d0,
               "/builds/master/acrobits/libsoftphone/shared/Communication/Office365Communicator.cpp"
               ,0x18200000053,&local_40,0,uVar2);
  FUN_0121c4d4(&local_40);
  if (local_d0 != (char *)0x0) {
    local_40 = (char *)0x0;
    uStack_38 = uStack_38 & 0xffffffff00000000;
    uStack_98 = 3;
    local_a0 = &DAT_0029b1fb;
    uStack_58 = CONCAT44(uStack_94,3);
    local_50 = (undefined *)0x0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
                    /* try { // try from 009c01b4 to 009c0217 has its CatchHandler @ 009c037c */
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    pcVar1 = local_d0 + 0x40;
    uStack_68 = uStack_38;
    local_70 = local_40;
    FUN_0117db64(pcVar1,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x13;
    local_80 = "Stopping request...";
    local_90 = local_50;
    FUN_0117d7a0(pcVar1,&local_80,&local_90);
    FUN_0117dc58(pcVar1,&local_a0);
                    /* try { // try from 009c0224 to 009c025f has its CatchHandler @ 009c0364 */
    (**(code **)(*(long *)param_1[1] + 0x68))(&local_60);
    local_50 = &DAT_0029b1fb;
    uStack_38._0_4_ = 0xc;
    local_40 = "Communicator";
    uStack_48 = 3;
    uVar2 = FUN_008e22fc(&local_d0,&local_40,&local_50,&local_60);
    local_50 = &DAT_0029b1fb;
    uStack_38 = CONCAT44(uStack_38._4_4_,10);
    local_40 = "Request ID";
    uStack_48 = 3;
                    /* try { // try from 009c0280 to 009c028b has its CatchHandler @ 009c0360 */
    FUN_009c3f88(uVar2,&local_40,&local_50,param_1 + 0x13);
  }
  FUN_0109275c(&local_d0);
  if ((long *)param_1[2] != (long *)0x0) {
    uVar3 = (**(code **)(*(long *)param_1[2] + 0x10))();
    if ((uVar3 & 1) != 0) {
      FUN_00b615f4(param_1[2]);
    }
    plVar4 = (long *)param_1[2];
    param_1[2] = 0;
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 8))();
    }
  }
  lVar8 = param_1[1];
  uVar3 = (ulong)*(uint *)(lVar8 + 0x20);
  if (0 < (int)*(uint *)(lVar8 + 0x20)) {
    lVar6 = 0;
    lVar7 = uVar3 * 8;
    do {
      iVar5 = (int)uVar3;
      if (*(long **)(*(long *)(lVar8 + 0x18) + lVar6) == param_1) {
        local_40 = (char *)(*(long *)(lVar8 + 0x18) + lVar6);
        local_c8 = iVar5 + -1;
        local_d0 = local_40 + 8;
        uStack_38 = CONCAT44(uStack_38._4_4_,iVar5);
        FUN_009c3e74(&local_40,&local_d0);
        *(int *)(lVar8 + 0x20) = *(int *)(lVar8 + 0x20) + -1;
        (**(code **)(*param_1 + 8))(param_1);
        return;
      }
      lVar6 = lVar6 + 8;
      uVar3 = (ulong)(iVar5 - 1);
    } while (lVar7 != lVar6);
  }
  return;
}

