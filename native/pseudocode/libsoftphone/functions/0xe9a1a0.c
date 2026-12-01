// rea decompile_all
// name: FUN_00e9a1a0
// address: 0xe9a1a0
// body: available
// range: 0xe9a1a0-0xe9a443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00e9a1a0(long param_1,undefined8 *param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  char *local_e0;
  undefined4 local_d8;
  long local_d0 [6];
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar2 = *(uint *)(param_1 + 0x2c8);
  uVar3 = *(uint *)(param_1 + 0x2c0);
  uVar5 = 0;
  if (uVar3 != 0) {
    uVar5 = uVar2 / uVar3;
  }
  uVar3 = uVar2 - uVar5 * uVar3;
  uVar6 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3;
  *(uint *)(param_1 + 0x2c8) = uVar2 + 1;
  puVar8 = *(undefined8 **)(*(long *)(param_1 + 0x2b8) + uVar6);
  *(undefined8 *)(*(long *)(param_1 + 0x2b8) + uVar6) = 0;
  uVar7 = *puVar8;
  *puVar8 = *param_2;
  *param_2 = uVar7;
  uVar7 = puVar8[1];
  puVar8[1] = param_2[1];
  param_2[1] = uVar7;
  uVar7 = puVar8[2];
  puVar8[2] = param_2[2];
  param_2[2] = uVar7;
  uVar4 = *(undefined4 *)(puVar8 + 3);
  *(undefined4 *)(puVar8 + 3) = *(undefined4 *)(param_2 + 3);
  *(undefined4 *)(param_2 + 3) = uVar4;
  uVar4 = *(undefined4 *)((long)puVar8 + 0x1c);
  *(undefined4 *)((long)puVar8 + 0x1c) = *(undefined4 *)((long)param_2 + 0x1c);
  *(undefined4 *)((long)param_2 + 0x1c) = uVar4;
  uVar7 = puVar8[4];
  puVar8[4] = param_2[4];
  param_2[4] = uVar7;
  uVar4 = *(undefined4 *)(puVar8 + 5);
  *(undefined4 *)(puVar8 + 5) = *(undefined4 *)(param_2 + 5);
  *(undefined4 *)(param_2 + 5) = uVar4;
  uVar4 = *(undefined4 *)((long)puVar8 + 0x2c);
  *(undefined4 *)((long)puVar8 + 0x2c) = *(undefined4 *)((long)param_2 + 0x2c);
  *(undefined4 *)((long)param_2 + 0x2c) = uVar4;
  FUN_0122c6f4(puVar8);
  operator_delete(puVar8);
  uVar9 = *(undefined8 *)(param_1 + 8);
  uVar7 = FUN_0108f990(0);
  FUN_01092b54(local_d0,"/builds/master/acrobits/siplib/src/Xmpp.cpp",0x59f0000002b,uVar9,0,uVar7);
  lVar1 = local_d0[0];
  if (local_d0[0] != 0) {
    local_40 = 0;
    uStack_38 = 0;
    uStack_98 = 3;
    local_a0 = &DAT_0029b1fb;
    uStack_58 = CONCAT44(uStack_94,3);
    local_50 = 0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
                    /* try { // try from 00e9a2d8 to 00e9a33b has its CatchHandler @ 00e9a458 */
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,uStack_38);
    lVar1 = lVar1 + 0x40;
    local_70 = local_40;
    FUN_0117db64(lVar1,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x12;
    local_80 = "Xmpp::Stream::read";
    local_90 = local_50;
    FUN_0117d7a0(lVar1,&local_80,&local_90);
    FUN_0117dc58(lVar1,&local_a0);
                    /* try { // try from 00e9a33c to 00e9a34f has its CatchHandler @ 00e9a444 */
    FUN_0122cb4c(&local_e0,param_2,2,0);
    local_a0 = &DAT_0029b1fb;
    local_40 = 0;
    uStack_38 = 0;
    uStack_98 = 3;
    uStack_58 = CONCAT44(uStack_94,3);
    local_50 = 0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
                    /* try { // try from 00e9a378 to 00e9a3e7 has its CatchHandler @ 00e9a448 */
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,uStack_38);
    lVar1 = local_d0[0] + 0x60;
    local_70 = local_40;
    FUN_0117db64(lVar1,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_80 = "";
    if (local_e0 != (char *)0x0) {
      local_80 = local_e0;
    }
    local_78 = local_d8;
    local_90 = local_50;
    FUN_0117d7a0(lVar1,&local_80,&local_90);
    FUN_0117dc58(lVar1,&local_a0);
    FUN_0121c4d4(&local_e0);
  }
  FUN_0109275c(local_d0);
  FUN_0122a118(param_2,param_1 + 0x2d0);
  if (((*(char *)(param_1 + 0x11) != '\0') &&
      (*(int *)(param_1 + 0x2cc) == *(int *)(param_1 + 0x2c8))) &&
     (*(char *)(param_1 + 0x300) != '\0')) {
    FUN_0109f05c(param_1 + 0x30);
  }
  return param_2;
}

