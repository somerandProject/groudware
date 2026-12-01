// rea decompile_all
// name: FUN_01095d54
// address: 0x1095d54
// body: available
// range: 0x1095d54-0x1095f27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01095d54(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 local_140;
  undefined4 local_138;
  long local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [192];
  undefined8 local_50;
  undefined4 local_48;
  
  FUN_011ea834(auStack_110);
  uStack_118 = param_2[1];
  local_120 = *param_2;
                    /* try { // try from 01095d84 to 01095d8f has its CatchHandler @ 01095f34 */
  iVar5 = FUN_01095f58(auStack_110,&local_120);
  if (iVar5 == 0) {
                    /* try { // try from 01095ee0 to 01095eeb has its CatchHandler @ 01095f2c */
    FUN_011ea350(auStack_110,param_1);
    uVar11 = 0;
  }
  else {
    local_50 = *param_2;
    local_130 = 0;
    local_128 = 0;
    local_48 = *(undefined4 *)(param_2 + 1);
                    /* try { // try from 01095da8 to 01095db3 has its CatchHandler @ 01095f30 */
    FUN_011e8d38(&local_130,&local_50);
    if ((uint)local_128 != 0) {
      uVar12 = 0;
      uVar6 = (uint)local_128;
LAB_01095de8:
      lVar8 = 0xb;
      puVar1 = (undefined8 *)(local_130 + uVar12 * 0x20);
      puVar7 = (undefined4 *)*puVar1;
      iVar5 = *(int *)(puVar1 + 1);
      puVar2 = &DAT_002bc31a;
      if (puVar7 != (undefined4 *)0x0) {
        puVar2 = puVar7;
      }
      if (iVar5 == 0xb) {
        do {
          if (lVar8 == 0) goto LAB_01095ea4;
          bVar3 = "TLS Client Certificates"[lVar8 + 0x17];
          bVar4 = *(byte *)((long)puVar2 + lVar8 + -1);
          lVar8 = lVar8 + -1;
          uVar9 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar9 = (uint)bVar3;
          }
          uVar10 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar10 = (uint)bVar4;
          }
        } while (uVar9 == uVar10);
      }
      if (iVar5 == 0x13) {
        lVar8 = 0x13;
        do {
          if (lVar8 == 0) goto LAB_01095ea4;
          bVar3 = "TLS_ECDHE_ECDSA_WITH_AES_256_CBC_SHA"[lVar8 + 0x24];
          bVar4 = *(byte *)((long)puVar2 + lVar8 + -1);
          lVar8 = lVar8 + -1;
          uVar9 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar9 = (uint)bVar3;
          }
          uVar10 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar10 = (uint)bVar4;
          }
        } while (uVar9 == uVar10);
      }
      goto LAB_01095ddc;
    }
LAB_01095ed0:
    uVar11 = 5;
LAB_01095ed4:
    FUN_00a07480(&local_130);
  }
  FUN_011eaa98(auStack_110);
  return uVar11;
LAB_01095ea4:
  lVar8 = local_130 + uVar12 * 0x20;
  local_140 = *(undefined8 *)(lVar8 + 0x10);
  local_138 = *(undefined4 *)(lVar8 + 0x18);
                    /* try { // try from 01095eb8 to 01095ec3 has its CatchHandler @ 01095f3c */
  iVar5 = FUN_01095f58(auStack_110,&local_140);
  if (iVar5 == 0) {
                    /* try { // try from 01095f14 to 01095f1f has its CatchHandler @ 01095f28 */
    FUN_011ea350(auStack_110,param_1);
    uVar11 = 0;
    goto LAB_01095ed4;
  }
  uVar6 = (uint)local_128;
LAB_01095ddc:
  uVar12 = uVar12 + 1;
  if (uVar12 == uVar6) goto LAB_01095ed0;
  goto LAB_01095de8;
}

