// rea decompile_all
// name: FUN_00d7c4b8
// address: 0xd7c4b8
// body: available
// range: 0xd7c4b8-0xd7c96f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d7c4b8(long param_1,long *param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  void *__s;
  int iVar4;
  long lVar5;
  char *pcVar6;
  long *plVar7;
  ulong uVar8;
  char *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  long local_100;
  undefined4 local_f8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  ulong uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *local_70;
  undefined8 uStack_68;
  
  if ((param_6 * -0x3d70a3d7 >> 2 | param_6 * 0x40000000) < 0x28f5c29) {
    local_70 = (char *)((long)&uStack_68 + 4);
    uStack_68 = 0;
                    /* try { // try from 00d7c528 to 00d7c553 has its CatchHandler @ 00d7c9a8 */
    uVar3 = FUN_0108f990(0);
    FUN_01092b54(&local_100,"/builds/master/acrobits/siplib/src/Rtp_AdaptiveJitterBuffer.cpp",
                 0xd40000003f,&local_70,0,uVar3);
    FUN_0121c4d4(&local_70);
    lVar5 = local_100;
    if (local_100 != 0) {
      local_70 = (char *)0x0;
      uStack_c8 = 3;
      local_d0 = &DAT_0029b1fb;
      uStack_88 = CONCAT44(uStack_c4,3);
      uStack_68 = uStack_68 & 0xffffffff00000000;
      local_80 = (undefined *)0x0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
                    /* try { // try from 00d7c594 to 00d7c683 has its CatchHandler @ 00d7c9bc */
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      lVar5 = lVar5 + 0x40;
      uStack_98 = uStack_68;
      local_a0 = local_70;
      FUN_0117db64(lVar5,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = 0x1e;
      local_b0 = "Rtp::AdaptiveJitterBuffer::put";
      local_c0 = local_80;
      FUN_0117d7a0(lVar5,&local_b0,&local_c0);
      FUN_0117dc58(lVar5,&local_d0);
      local_d0 = &DAT_0029b1fb;
      local_70 = (char *)0x0;
      uStack_68 = uStack_68 & 0xffffffff00000000;
      uStack_c8 = 3;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = (undefined *)0x0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      lVar5 = local_100 + 0x40;
      uStack_98 = uStack_68;
      local_a0 = local_70;
      FUN_0117db64(lVar5,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = 0x19;
      local_b0 = "\nJitter buffer parameters";
      local_c0 = local_80;
      FUN_0117d7a0(lVar5,&local_b0,&local_c0);
      FUN_0117dc58(lVar5,&local_d0);
      iVar4 = 0;
      if (*(int *)(param_1 + 0x48) != 0) {
        lVar5 = (*(long **)(param_1 + 0x40))[*(int *)(param_1 + 0x48) + -1];
        iVar4 = (*(int *)(lVar5 + 0x1c) + *(int *)(lVar5 + 0x18)) -
                *(int *)(**(long **)(param_1 + 0x40) + 0x18);
      }
      local_90 = (undefined *)CONCAT44(local_90._4_4_,iVar4);
      local_80 = &DAT_0029b1fb;
      local_70 = "Span";
      uStack_68._0_4_ = 4;
      uStack_78 = 3;
                    /* try { // try from 00d7c6d0 to 00d7c6e3 has its CatchHandler @ 00d7c97c */
      uVar3 = FUN_009d2cd4(&local_100,&local_70,&local_80,&local_90);
      local_80 = &DAT_0029b1fb;
      uStack_68._0_4_ = 7;
      local_70 = "Optimum";
      uStack_78 = 3;
                    /* try { // try from 00d7c704 to 00d7c70f has its CatchHandler @ 00d7c978 */
      uVar3 = FUN_009d2cd4(uVar3,&local_70,&local_80,param_1 + 0x18);
      local_80 = &DAT_0029b1fb;
      local_a0 = (char *)CONCAT44(local_a0._4_4_,*(undefined4 *)(param_1 + 0x48));
      local_70 = "Packet Count";
      uStack_68 = CONCAT44(uStack_68._4_4_,0xc);
      uStack_78 = 3;
                    /* try { // try from 00d7c738 to 00d7c747 has its CatchHandler @ 00d7c974 */
      uVar3 = FUN_008e24ac(uVar3,&local_70,&local_80,&local_a0);
      local_108 = 0xd;
      local_110 = "Lost Sequence";
      local_118 = 9;
      local_120 = "%{d},%{d}";
                    /* try { // try from 00d7c778 to 00d7c783 has its CatchHandler @ 00d7c970 */
      FUN_00d7c9d0(uVar3,&local_110,&local_120,param_1 + 0x60,param_1 + 100);
    }
    FUN_0109275c(&local_100);
    lVar5 = *(long *)(param_1 + 0x30);
  }
  else {
    lVar5 = *(long *)(param_1 + 0x30);
  }
  if ((lVar5 != 0) && (param_6 <= *(uint *)(lVar5 + 0x20))) {
    if ((*(uint *)(param_1 + 100) == 0 && *(int *)(param_1 + 0x60) == 0) ||
       (*(uint *)(param_1 + 100) < param_6 - *(int *)(param_1 + 0x60))) {
      FUN_00d7cbe8(param_1,param_6,2);
      return;
    }
    *(uint *)(lVar5 + 0x20) = param_6 - 1;
  }
  if ((*(int *)(param_1 + 0x48) != 0) &&
     (lVar5 = (*(long **)(param_1 + 0x40))[*(int *)(param_1 + 0x48) + -1],
     *(int *)(param_1 + 0x14) + ((uint)(*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10)) >> 3) <
     (uint)((*(int *)(lVar5 + 0x1c) + *(int *)(lVar5 + 0x18)) -
           *(int *)(**(long **)(param_1 + 0x40) + 0x18)))) {
    FUN_00d7c334(param_1);
  }
  local_70 = (char *)0x0;
  if (*(int *)(param_1 + 0x58) == 0) {
                    /* try { // try from 00d7c824 to 00d7c82b has its CatchHandler @ 00d7c980 */
    pcVar6 = operator_new(0x28);
    pcVar6[0x20] = '\0';
    pcVar6[0x21] = '\0';
    pcVar6[0x22] = '\0';
    pcVar6[0x23] = '\0';
    pcVar6[8] = '\0';
    pcVar6[9] = '\0';
    pcVar6[10] = '\0';
    pcVar6[0xb] = '\0';
    pcVar6[0xc] = '\0';
    pcVar6[0xd] = '\0';
    pcVar6[0xe] = '\0';
    pcVar6[0xf] = '\0';
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6[4] = '\0';
    pcVar6[5] = '\0';
    pcVar6[6] = '\0';
    pcVar6[7] = '\0';
    pcVar6[0x18] = '\0';
    pcVar6[0x19] = '\0';
    pcVar6[0x1a] = '\0';
    pcVar6[0x1b] = '\0';
    pcVar6[0x1c] = '\0';
    pcVar6[0x1d] = '\0';
    pcVar6[0x1e] = '\0';
    pcVar6[0x1f] = '\0';
    pcVar6[0x10] = '\0';
    pcVar6[0x11] = '\0';
    pcVar6[0x12] = '\0';
    pcVar6[0x13] = '\0';
    pcVar6[0x14] = '\0';
    pcVar6[0x15] = '\0';
    pcVar6[0x16] = '\0';
    pcVar6[0x17] = '\0';
  }
  else {
    iVar4 = *(int *)(param_1 + 0x58) + -1;
    pcVar6 = *(char **)(*(long *)(param_1 + 0x50) + (long)iVar4 * 8);
    *(int *)(param_1 + 0x58) = iVar4;
  }
  plVar7 = (long *)(param_1 + 0x40);
  uVar1 = *(uint *)(param_1 + 0x48);
  local_70 = pcVar6;
  if (uVar1 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    do {
      uVar2 = *(uint *)(*(long *)(*plVar7 + uVar8 * 8) + 0x20);
      if (uVar2 == param_6) {
        if (pcVar6 == (char *)0x0) {
          return;
        }
        pcVar6[8] = '\0';
        pcVar6[9] = '\0';
        pcVar6[10] = '\0';
        pcVar6[0xb] = '\0';
        __s = *(void **)pcVar6;
        if (*(int *)(pcVar6 + 0xc) != 0) {
          memset(__s,0,(long)*(int *)(pcVar6 + 0xc));
          __s = *(void **)pcVar6;
        }
        if (__s != (void *)0x0) {
          operator_delete__(__s);
        }
        operator_delete(pcVar6);
        return;
      }
      if (param_6 <= uVar2) goto LAB_00d7c880;
      uVar8 = uVar8 + 1;
    } while (uVar1 != uVar8);
    uVar8 = (ulong)uVar1;
  }
LAB_00d7c880:
  local_100 = *param_2;
  local_f8 = (undefined4)param_2[1];
                    /* try { // try from 00d7c890 to 00d7c89b has its CatchHandler @ 00d7c994 */
  FUN_0070e558(pcVar6,&local_100);
  *(undefined8 *)(pcVar6 + 0x10) = param_3;
  *(undefined4 *)(pcVar6 + 0x18) = param_4;
  *(undefined4 *)(pcVar6 + 0x1c) = param_5;
  *(uint *)(pcVar6 + 0x20) = param_6;
  local_70 = (char *)0x0;
  if (*(int *)(param_1 + 0x48) < *(int *)(param_1 + 0x4c)) {
                    /* try { // try from 00d7c8bc to 00d7c8ef has its CatchHandler @ 00d7c984 */
    FUN_00d7d430(plVar7,uVar8 & 0xffffffff,0,pcVar6,1);
  }
  else {
    FUN_00d7d290(plVar7,uVar8 & 0xffffffff,0,pcVar6,1);
  }
  if (*(long *)(param_1 + 0x20) == 0) {
    *(undefined8 *)(param_1 + 0x20) = param_3;
  }
  *(undefined8 *)(param_1 + 0x20) = param_3;
  return;
}

