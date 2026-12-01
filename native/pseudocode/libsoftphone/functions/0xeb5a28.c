// rea decompile_all
// name: FUN_00eb5a28
// address: 0xeb5a28
// body: available
// range: 0xeb5a28-0xeb5e3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00eb5b1c) */
/* WARNING: Removing unreachable block (ram,0x00eb5b34) */
/* WARNING: Removing unreachable block (ram,0x00eb5cc4) */
/* WARNING: Removing unreachable block (ram,0x00eb5ce0) */
/* WARNING: Removing unreachable block (ram,0x00eb5cec) */
/* WARNING: Removing unreachable block (ram,0x00eb5cf4) */
/* WARNING: Removing unreachable block (ram,0x00eb5d10) */
/* WARNING: Removing unreachable block (ram,0x00eb5d1c) */
/* WARNING: Removing unreachable block (ram,0x00eb5d24) */
/* WARNING: Removing unreachable block (ram,0x00eb5d3c) */

void FUN_00eb5a28(long param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  void *pvVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 *local_b8;
  undefined4 local_b0;
  char *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 local_80;
  long local_78;
  undefined4 *local_70;
  undefined8 local_68;
  long local_60;
  undefined8 local_58;
  long local_50;
  undefined8 local_48;
  char *local_40;
  undefined4 local_38;
  
  local_40 = "rudp:transport";
  local_38 = 0xe;
  local_78 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00eb5a60 to 00eb5a6b has its CatchHandler @ 00eb5f2c */
  FUN_0122c578(&local_70,&local_78);
  if (*(int *)(local_78 + -4) != 0) {
    pvVar8 = (void *)(local_78 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar2 == 1) {
      operator_delete__(pvVar8);
    }
  }
  local_38 = 0x24;
  local_40 = "urn:xmpp:jingle:transports:raw-udp:1";
                    /* try { // try from 00eb5aac to 00eb5ab3 has its CatchHandler @ 00eb5f18 */
  uVar3 = FUN_0121b4a8(&local_40);
  local_40 = "xmlns:rudp";
  local_38 = 10;
                    /* try { // try from 00eb5ad4 to 00eb5adb has its CatchHandler @ 00eb5f08 */
  lVar4 = FUN_008ad5b4(&local_50,&local_40);
  lVar6 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar3;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar8 = (void *)(lVar6 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar2 == 1) {
      operator_delete__(pvVar8);
    }
  }
  local_80 = 0xe;
  local_88 = "rudp:candidate";
                    /* try { // try from 00eb5b5c to 00eb5b63 has its CatchHandler @ 00eb5f04 */
  lVar4 = FUN_0081a9b4(&local_60,&local_88);
  local_40 = "1";
  local_38 = 1;
                    /* try { // try from 00eb5b7c to 00eb5b83 has its CatchHandler @ 00eb5f00 */
  uVar3 = FUN_0121b4a8(&local_40);
  lVar4 = lVar4 + 0x20;
  local_38 = 9;
  local_40 = "component";
                    /* try { // try from 00eb5ba0 to 00eb5bab has its CatchHandler @ 00eb5ecc */
  lVar6 = FUN_008ad5b4(lVar4,&local_40);
  lVar7 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar3;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar8 = (void *)(lVar7 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar2 == 1) {
      operator_delete__(pvVar8);
    }
  }
  local_38 = 7;
  local_40 = "0.0.0.0";
                    /* try { // try from 00eb5bf0 to 00eb5bf7 has its CatchHandler @ 00eb5ec0 */
  uVar3 = FUN_0121b4a8(&local_40);
  local_40 = "ip";
  local_38 = 2;
                    /* try { // try from 00eb5c10 to 00eb5c1b has its CatchHandler @ 00eb5e8c */
  lVar6 = FUN_008ad5b4(lVar4,&local_40);
  lVar7 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar3;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar8 = (void *)(lVar7 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar2 == 1) {
      operator_delete__(pvVar8);
    }
  }
  local_38 = 1;
  local_40 = "0";
                    /* try { // try from 00eb5c60 to 00eb5c67 has its CatchHandler @ 00eb5e80 */
  uVar3 = FUN_0121b4a8(&local_40);
  local_40 = "port";
  local_38 = 4;
                    /* try { // try from 00eb5c80 to 00eb5c8b has its CatchHandler @ 00eb5e48 */
  lVar4 = FUN_008ad5b4(lVar4,&local_40);
  lVar6 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar3;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar8 = (void *)(lVar6 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar2 == 1) {
      operator_delete__(pvVar8);
    }
  }
  param_1 = param_1 + 0x10;
  local_98 = "p2p:transport";
  local_90 = 0xd;
                    /* try { // try from 00eb5d60 to 00eb5d6b has its CatchHandler @ 00eb5e44 */
  FUN_0122b744(param_1,&local_98);
  local_a0 = 0xe;
  local_a8 = "iudp:transport";
                    /* try { // try from 00eb5d80 to 00eb5d8b has its CatchHandler @ 00eb5e40 */
  FUN_0122b744(param_1,&local_a8);
  local_b8 = &DAT_002bc31a;
  if (local_70 != (undefined4 *)0x0) {
    local_b8 = local_70;
  }
  local_b0 = local_70[-1];
                    /* try { // try from 00eb5dac to 00eb5db7 has its CatchHandler @ 00eb5e3c */
  puVar5 = (undefined8 *)FUN_0081a9b4(param_1,&local_b8);
  puVar1 = (undefined4 *)*puVar5;
  uVar3 = puVar5[1];
  *puVar5 = local_70;
  lVar4 = puVar5[2];
  uVar9 = puVar5[3];
  lVar6 = puVar5[4];
  puVar5[1] = local_68;
  puVar5[2] = local_60;
  *(undefined4 *)(puVar5 + 3) = (undefined4)local_58;
  *(undefined4 *)((long)puVar5 + 0x1c) = local_58._4_4_;
  uVar10 = puVar5[5];
  puVar5[4] = local_50;
  *(undefined4 *)(puVar5 + 5) = (undefined4)local_48;
  *(undefined4 *)((long)puVar5 + 0x2c) = local_48._4_4_;
  local_70 = puVar1;
  local_68 = uVar3;
  local_60 = lVar4;
  local_58 = uVar9;
  local_50 = lVar6;
  local_48 = uVar10;
  FUN_0122c6f4(&local_70);
  return;
}

