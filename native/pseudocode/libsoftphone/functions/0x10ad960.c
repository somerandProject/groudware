// rea decompile_all
// name: FUN_010ad960
// address: 0x10ad960
// body: available
// range: 0x10ad960-0x10ade17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010ad960(long param_1,long param_2,undefined8 param_3)

{
  ulong uVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  long lVar5;
  long local_148 [6];
  char *local_118;
  undefined4 local_110;
  undefined1 *local_108;
  undefined8 uStack_100;
  int local_f8;
  long local_f4;
  undefined8 uStack_ec;
  undefined2 local_e4;
  undefined1 *local_e0;
  undefined8 uStack_d8;
  long local_d0;
  ulong local_c8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  ulong uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined8 uStack_58;
  
  local_108 = (undefined1 *)((long)&uStack_100 + 4);
  local_e0 = (undefined1 *)((long)&uStack_d8 + 4);
  local_d0 = 0;
  local_c8 = 0;
  uStack_d8 = 0;
  uStack_ec = 0;
  local_f4 = 0;
  uStack_100 = 0;
  local_f8 = 0;
  local_e4 = 0;
  local_110 = 0x19;
  local_118 = "!socket->get_local_host()";
                    /* try { // try from 010ad9d8 to 010ad9df has its CatchHandler @ 010ade3c */
  uVar1 = (**(code **)(**(long **)(param_2 + 0xb0) + 0x70))(*(long **)(param_2 + 0xb0),&local_108);
  if ((uVar1 & 1) == 0) {
LAB_010adad0:
    *(undefined1 *)(param_2 + 0x2b) = 1;
  }
  else {
    local_110 = 0x1e;
    local_118 = "!_interface_constraint.apply()";
                    /* try { // try from 010ada04 to 010ada0f has its CatchHandler @ 010ade18 */
    uVar1 = FUN_011000b0(param_1 + 0xc0,&local_d0,param_2 + 0x40,param_2 + 0x78,param_3);
    if ((uVar1 & 1) == 0) goto LAB_010adad0;
    local_110 = 0x29;
    local_118 = "Actual local address not in feasible set.";
    if ((int)local_c8 != 0) {
      iVar2 = 1 - (int)local_c8;
      piVar3 = (int *)(local_d0 + (long)(int)local_c8 * 0x38 + -0x28);
      do {
        if ((((local_f8 == *piVar3) && (local_f4 == *(long *)(piVar3 + 1))) &&
            (uVar4 = *(undefined8 *)(piVar3 + 3),
            ((uint)uStack_ec & 0xffff) == ((uint)uVar4 & 0xffff))) &&
           (((((uint)((ulong)uStack_ec >> 0x10) & 0xffff) == ((uint)((ulong)uVar4 >> 0x10) & 0xffff)
             && (((uint)((ulong)uStack_ec >> 0x20) & 0xffff) ==
                 ((uint)((ulong)uVar4 >> 0x20) & 0xffff))) &&
            ((short)((ulong)uStack_ec >> 0x30) == (short)((ulong)uVar4 >> 0x30))))) {
          iVar2 = -iVar2;
          goto LAB_010ade04;
        }
        iVar2 = iVar2 + 1;
        piVar3 = piVar3 + -0xe;
      } while (iVar2 != 1);
      goto LAB_010adad0;
    }
    iVar2 = 0;
LAB_010ade04:
    *(bool *)(param_2 + 0x2b) = iVar2 == (int)local_c8;
    if (iVar2 != (int)local_c8) goto LAB_010addc8;
  }
  local_60 = (char *)((long)&uStack_58 + 4);
  uStack_58 = 0;
                    /* try { // try from 010adae4 to 010adb0f has its CatchHandler @ 010ade44 */
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(local_148,"/builds/master/acrobits/ali/src/ali_net_communicator2.cpp",0x44100000039,
               &local_60,0,uVar4);
  FUN_0121c4d4(&local_60);
  lVar5 = local_148[0];
  if (local_148[0] != 0) {
    local_60 = (char *)0x0;
    uStack_b8 = 3;
    local_c0 = &DAT_0029b1fb;
    uStack_78 = CONCAT44(uStack_b4,3);
    uStack_58 = uStack_58 & 0xffffffff00000000;
    local_70 = (undefined *)0x0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
                    /* try { // try from 010adb50 to 010adc3f has its CatchHandler @ 010ade54 */
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    lVar5 = lVar5 + 0x40;
    uStack_88 = uStack_58;
    local_90 = local_60;
    FUN_0117db64(lVar5,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x3d;
    local_a0 = "ali::network::communicator2::enforce_interface_constaint_core";
    local_b0 = local_70;
    FUN_0117d7a0(lVar5,&local_a0,&local_b0);
    FUN_0117dc58(lVar5,&local_c0);
    local_c0 = &DAT_0029b1fb;
    local_60 = (char *)0x0;
    uStack_58 = uStack_58 & 0xffffffff00000000;
    uStack_b8 = 3;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = (undefined *)0x0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    lVar5 = local_148[0] + 0x40;
    uStack_88 = uStack_58;
    local_90 = local_60;
    FUN_0117db64(lVar5,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x44;
    local_a0 = "\nDisconnecting socket because of unsatisfiable interface constraint.";
    local_b0 = local_70;
    FUN_0117d7a0(lVar5,&local_a0,&local_b0);
    FUN_0117dc58(lVar5,&local_c0);
    local_70 = &DAT_0029b1fb;
    uStack_58._0_4_ = 9;
    local_60 = "Socket Id";
    uStack_68 = 3;
                    /* try { // try from 010adc64 to 010adc73 has its CatchHandler @ 010ade30 */
    uVar4 = FUN_008e24ac(local_148,&local_60,&local_70,param_2 + 8);
    local_70 = &DAT_0029b1fb;
    uStack_68 = 3;
    uStack_58._0_4_ = 0x14;
    local_60 = "Actual Local Address";
                    /* try { // try from 010adc90 to 010adc9f has its CatchHandler @ 010ade2c */
    uVar4 = FUN_00a00e08(uVar4,&local_60,&local_70,&local_108);
    local_70 = &DAT_0029b1fb;
    uStack_58 = CONCAT44(uStack_58._4_4_,0x15);
    local_60 = "Desired Local Address";
    uStack_68 = 3;
                    /* try { // try from 010adcc4 to 010adccf has its CatchHandler @ 010ade28 */
    uVar4 = FUN_00a00e08(uVar4,&local_60,&local_70,param_2 + 0x40);
    local_80 = (undefined *)((long)&uStack_78 + 4);
    uStack_78 = 0;
    if ((int)local_c8 != 0) {
      lVar5 = 0;
      uVar1 = 1;
                    /* try { // try from 010add20 to 010add27 has its CatchHandler @ 010ade60 */
      while (FUN_010a4efc(local_d0 + lVar5,&local_80), uVar1 != (local_c8 & 0xffffffff)) {
        uVar1 = uVar1 + 1;
        lVar5 = lVar5 + 0x38;
        if ((int)uStack_78 != 0) {
          local_60 = "\n";
          uStack_58 = CONCAT44(uStack_58._4_4_,1);
                    /* try { // try from 010add0c to 010add17 has its CatchHandler @ 010ade5c */
          FUN_0121d03c(&local_80,&local_60);
        }
      }
    }
    local_70 = &DAT_0029b1fb;
    uStack_58._0_4_ = 0x18;
    local_60 = "Feasible Local Addresses";
    uStack_68 = 3;
                    /* try { // try from 010add68 to 010add7b has its CatchHandler @ 010ade24 */
    uVar4 = FUN_008ad3f0(uVar4,&local_60,&local_70,&local_80);
    local_70 = &DAT_0029b1fb;
    uStack_68 = 3;
    uStack_58 = CONCAT44(uStack_58._4_4_,4);
    local_60 = "Note";
                    /* try { // try from 010add98 to 010adda7 has its CatchHandler @ 010ade20 */
    FUN_008bcf9c(uVar4,&local_60,&local_70,&local_118);
    FUN_0121c4d4(&local_80);
  }
  FUN_0109275c(local_148);
                    /* try { // try from 010addc4 to 010addc7 has its CatchHandler @ 010ade34 */
  (**(code **)(**(long **)(param_2 + 0xb0) + 0x28))();
LAB_010addc8:
  FUN_0121c4d4(&local_e0);
  FUN_0121c4d4(&local_108);
  FUN_00ae2224(&local_d0);
  return;
}

