// rea decompile_all
// name: FUN_00ca90e8
// address: 0xca90e8
// body: available
// range: 0xca90e8-0xca961f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ca9208) */
/* WARNING: Removing unreachable block (ram,0x00ca9220) */

void FUN_00ca90e8(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  void *pvVar8;
  char *local_b8;
  undefined4 local_b0;
  char *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  undefined4 local_88 [2];
  undefined1 *local_80;
  undefined8 uStack_78;
  undefined1 auStack_68 [16];
  int *local_58;
  long local_50;
  long local_48;
  char *local_40;
  undefined4 local_38;
  
  if (*param_1 != 2) {
    return;
  }
  iVar4 = param_1[0x2a];
  local_58 = param_1;
  if (iVar4 != 0) {
    if (iVar4 == param_1[2]) {
      param_1[0x2a] = 0;
    }
    else {
      local_38 = 0xf;
      local_40 = "SetDoNotDisturb";
      local_48 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00ca914c to 00ca9157 has its CatchHandler @ 00ca96bc */
      FUN_0122c578(local_88,&local_48);
      if (*(int *)(local_48 + -4) != 0) {
        pvVar8 = (void *)(local_48 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar8);
        if (iVar3 == 1) {
          operator_delete__(pvVar8);
        }
      }
      local_38 = 0x3d;
      local_40 = "http://www.ecma-international.org/standards/ecma-323/csta/ed3";
                    /* try { // try from 00ca9198 to 00ca919f has its CatchHandler @ 00ca96b8 */
      uVar5 = FUN_0121b4a8(&local_40);
      local_40 = "xmlns";
      local_38 = 5;
                    /* try { // try from 00ca91c0 to 00ca91c7 has its CatchHandler @ 00ca96a4 */
      lVar6 = FUN_008ad5b4(auStack_68,&local_40);
      lVar7 = *(long *)(lVar6 + 8);
      *(undefined8 *)(lVar6 + 8) = uVar5;
      if (*(int *)(lVar7 + -4) != 0) {
        pvVar8 = (void *)(lVar7 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar8);
        if (iVar3 == 1) {
          operator_delete__(pvVar8);
        }
      }
      local_38 = 6;
      local_40 = "device";
                    /* try { // try from 00ca9240 to 00ca9247 has its CatchHandler @ 00ca96a0 */
      local_48 = FUN_0121b4a8(&local_40);
      local_38 = 4;
      local_40 = "1234";
                    /* try { // try from 00ca925c to 00ca9263 has its CatchHandler @ 00ca966c */
      local_50 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00ca9270 to 00ca927f has its CatchHandler @ 00ca9638 */
      FUN_0122b29c(&uStack_78,&local_48,&local_50);
      if (*(int *)(local_50 + -4) != 0) {
        pvVar8 = (void *)(local_50 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar8);
        if (iVar3 == 1) {
          operator_delete__(pvVar8);
        }
      }
      if (*(int *)(local_48 + -4) != 0) {
        pvVar8 = (void *)(local_48 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar8);
        if (iVar3 == 1) {
          operator_delete__(pvVar8);
        }
      }
      local_38 = 0xe;
      local_40 = "doNotDisturbOn";
                    /* try { // try from 00ca92ec to 00ca92f3 has its CatchHandler @ 00ca9634 */
      local_48 = FUN_0121b4a8(&local_40);
      local_40 = "true";
      if (iVar4 != 1) {
        local_40 = "false";
      }
      local_38 = 4;
      if (iVar4 != 1) {
        local_38 = 5;
      }
                    /* try { // try from 00ca931c to 00ca9323 has its CatchHandler @ 00ca9630 */
      local_50 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00ca9328 to 00ca9337 has its CatchHandler @ 00ca962c */
      FUN_0122b29c(&uStack_78,&local_48,&local_50);
      if (*(int *)(local_50 + -4) != 0) {
        pvVar8 = (void *)(local_50 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar8);
        if (iVar4 == 1) {
          operator_delete__(pvVar8);
        }
      }
      if (*(int *)(local_48 + -4) != 0) {
        pvVar8 = (void *)(local_48 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar8);
        if (iVar4 == 1) {
          operator_delete__(pvVar8);
        }
      }
                    /* try { // try from 00ca9390 to 00ca939b has its CatchHandler @ 00ca9628 */
      FUN_00caa00c(&local_58,local_88);
      FUN_0122c6f4(local_88);
      param_1[0x2a] = 0;
      if (*param_1 != 2) {
        return;
      }
    }
  }
  iVar4 = param_1[0x2c];
  if (iVar4 != 0) {
    if (iVar4 == param_1[4]) {
      iVar4 = param_1[0x30];
      puVar1 = &DAT_002bc31a;
      if (*(undefined4 **)(param_1 + 0x2e) != (undefined4 *)0x0) {
        puVar1 = *(undefined4 **)(param_1 + 0x2e);
      }
      puVar2 = &DAT_002bc31a;
      if (*(undefined4 **)(param_1 + 6) != (undefined4 *)0x0) {
        puVar2 = *(undefined4 **)(param_1 + 6);
      }
      if ((iVar4 != param_1[8]) ||
         ((iVar4 != 0 && (iVar4 = memcmp(puVar1,puVar2,(long)iVar4), iVar4 != 0))))
      goto LAB_00ca9408;
    }
    else {
LAB_00ca9408:
      local_90 = 0x10;
      local_98 = "forwardImmediate";
      FUN_00caa128(local_88,param_1 + 0x2c,&local_98);
                    /* try { // try from 00ca942c to 00ca9437 has its CatchHandler @ 00ca96f4 */
      FUN_00caa00c(&local_58,local_88);
      FUN_0122c6f4(local_88);
    }
    local_80 = (undefined1 *)((long)&uStack_78 + 4);
    local_88[0] = 0;
    uStack_78 = 0;
    param_1[0x2c] = 0;
    FUN_0121cd54(param_1 + 0x2e,&local_80,0,0x7fffffff);
    FUN_0121c4d4(&local_80);
    if (*param_1 != 2) {
      return;
    }
  }
  iVar4 = param_1[0x32];
  if (iVar4 != 0) {
    if (iVar4 == param_1[10]) {
      iVar4 = param_1[0x36];
      puVar1 = &DAT_002bc31a;
      if (*(undefined4 **)(param_1 + 0x34) != (undefined4 *)0x0) {
        puVar1 = *(undefined4 **)(param_1 + 0x34);
      }
      puVar2 = &DAT_002bc31a;
      if (*(undefined4 **)(param_1 + 0xc) != (undefined4 *)0x0) {
        puVar2 = *(undefined4 **)(param_1 + 0xc);
      }
      if ((iVar4 != param_1[0xe]) ||
         ((iVar4 != 0 && (iVar4 = memcmp(puVar1,puVar2,(long)iVar4), iVar4 != 0))))
      goto LAB_00ca94d4;
    }
    else {
LAB_00ca94d4:
      local_a0 = 0xb;
      local_a8 = "forwardBusy";
      FUN_00caa128(local_88,param_1 + 0x32,&local_a8);
                    /* try { // try from 00ca94f8 to 00ca9503 has its CatchHandler @ 00ca9624 */
      FUN_00caa00c(&local_58,local_88);
      FUN_0122c6f4(local_88);
    }
    local_80 = (undefined1 *)((long)&uStack_78 + 4);
    local_88[0] = 0;
    uStack_78 = 0;
    param_1[0x32] = 0;
    FUN_0121cd54(param_1 + 0x34,&local_80,0,0x7fffffff);
    FUN_0121c4d4(&local_80);
    if (*param_1 != 2) {
      return;
    }
  }
  iVar4 = param_1[0x38];
  if (iVar4 == 0) {
    return;
  }
  if (iVar4 == param_1[0x10]) {
    iVar4 = param_1[0x3c];
    puVar1 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x3a) != (undefined4 *)0x0) {
      puVar1 = *(undefined4 **)(param_1 + 0x3a);
    }
    puVar2 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x12) != (undefined4 *)0x0) {
      puVar2 = *(undefined4 **)(param_1 + 0x12);
    }
    if ((iVar4 == param_1[0x14]) &&
       ((iVar4 == 0 || (iVar4 = memcmp(puVar1,puVar2,(long)iVar4), iVar4 == 0)))) goto LAB_00ca95d8;
  }
  local_b0 = 0xc;
  local_b8 = "forwardNoAns";
  FUN_00caa128(local_88,param_1 + 0x38,&local_b8);
                    /* try { // try from 00ca95c4 to 00ca95cf has its CatchHandler @ 00ca9620 */
  FUN_00caa00c(&local_58,local_88);
  FUN_0122c6f4(local_88);
LAB_00ca95d8:
  local_80 = (undefined1 *)((long)&uStack_78 + 4);
  local_88[0] = 0;
  uStack_78 = 0;
  param_1[0x38] = 0;
  FUN_0121cd54(param_1 + 0x3a,&local_80,0,0x7fffffff);
  FUN_0121c4d4(&local_80);
  return;
}

