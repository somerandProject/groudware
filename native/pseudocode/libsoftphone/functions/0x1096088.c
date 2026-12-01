// rea decompile_all
// name: FUN_01096088
// address: 0x1096088
// body: available
// range: 0x1096088-0x1096313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01096088(long param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  ulong uVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  ulong uVar14;
  undefined8 local_120;
  undefined4 local_118;
  long local_110;
  ulong local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined1 auStack_e8 [96];
  undefined4 local_88;
  undefined8 local_80;
  undefined1 auStack_78 [8];
  undefined4 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  
  FUN_00da1410(auStack_e8);
  uStack_f8 = param_2[1];
  local_100 = *param_2;
                    /* try { // try from 010960c4 to 010960d3 has its CatchHandler @ 01096320 */
  iVar6 = FUN_010964fc(auStack_e8,&local_100,param_3);
  if (iVar6 == 0) {
                    /* try { // try from 01096228 to 01096263 has its CatchHandler @ 0109631c */
    FUN_011dd3f0(auStack_e8,param_1);
    uVar3 = *(undefined4 *)(param_1 + 0x60);
    uVar9 = *(undefined8 *)(param_1 + 0x68);
    *(undefined4 *)(param_1 + 0x60) = local_88;
    *(undefined8 *)(param_1 + 0x68) = local_80;
    local_88 = uVar3;
    local_80 = uVar9;
    FUN_0107d284(auStack_78,param_1 + 0x70);
    uVar3 = *(undefined4 *)(param_1 + 0x78);
    uVar13 = 0;
    uVar9 = *(undefined8 *)(param_1 + 0x80);
    *(undefined4 *)(param_1 + 0x78) = local_70;
    *(undefined8 *)(param_1 + 0x80) = local_68;
    local_70 = uVar3;
    local_68 = uVar9;
  }
  else {
    local_60 = *param_2;
    local_110 = 0;
    local_108 = 0;
    local_58 = *(undefined4 *)(param_2 + 1);
                    /* try { // try from 010960ec to 010960f7 has its CatchHandler @ 01096318 */
    FUN_011e8d38(&local_110,&local_60);
    uVar7 = local_108 & 0xffffffff;
    if ((int)local_108 != 0) {
      uVar14 = 0;
LAB_0109612c:
      lVar10 = 0xb;
      puVar1 = (undefined8 *)(local_110 + uVar14 * 0x20);
      puVar8 = (undefined4 *)*puVar1;
      iVar6 = *(int *)(puVar1 + 1);
      puVar2 = &DAT_002bc31a;
      if (puVar8 != (undefined4 *)0x0) {
        puVar2 = puVar8;
      }
      if (iVar6 == 0xb) {
        do {
          if (lVar10 == 0) goto LAB_010961e8;
          bVar4 = "TLS Client Certificates"[lVar10 + 0x17];
          bVar5 = *(byte *)((long)puVar2 + lVar10 + -1);
          lVar10 = lVar10 + -1;
          uVar11 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar11 = (uint)bVar4;
          }
          uVar12 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar12 = (uint)bVar5;
          }
        } while (uVar11 == uVar12);
      }
      if (iVar6 == 0x13) {
        lVar10 = 0x13;
        do {
          if (lVar10 == 0) goto LAB_010961e8;
          bVar4 = "TLS_ECDHE_ECDSA_WITH_AES_256_CBC_SHA"[lVar10 + 0x24];
          bVar5 = *(byte *)((long)puVar2 + lVar10 + -1);
          lVar10 = lVar10 + -1;
          uVar11 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar11 = (uint)bVar4;
          }
          uVar12 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar12 = (uint)bVar5;
          }
        } while (uVar11 == uVar12);
      }
      goto LAB_01096120;
    }
LAB_01096218:
    uVar13 = 5;
LAB_0109621c:
    FUN_00a07480(&local_110);
  }
  FUN_00d8f63c(auStack_e8);
  return uVar13;
LAB_010961e8:
  lVar10 = local_110 + uVar14 * 0x20;
  local_120 = *(undefined8 *)(lVar10 + 0x10);
  local_118 = *(undefined4 *)(lVar10 + 0x18);
                    /* try { // try from 010961fc to 0109620b has its CatchHandler @ 01096328 */
  iVar6 = FUN_010964fc(auStack_e8,&local_120,param_3);
  if (iVar6 == 0) {
                    /* try { // try from 010962b0 to 010962eb has its CatchHandler @ 01096314 */
    FUN_011dd3f0(auStack_e8,param_1);
    uVar3 = *(undefined4 *)(param_1 + 0x60);
    uVar9 = *(undefined8 *)(param_1 + 0x68);
    *(undefined4 *)(param_1 + 0x60) = local_88;
    *(undefined8 *)(param_1 + 0x68) = local_80;
    local_88 = uVar3;
    local_80 = uVar9;
    FUN_0107d284(auStack_78,param_1 + 0x70);
    uVar13 = 0;
    uVar3 = *(undefined4 *)(param_1 + 0x78);
    uVar9 = *(undefined8 *)(param_1 + 0x80);
    *(undefined4 *)(param_1 + 0x78) = local_70;
    *(undefined8 *)(param_1 + 0x80) = local_68;
    local_70 = uVar3;
    local_68 = uVar9;
    goto LAB_0109621c;
  }
  uVar7 = local_108 & 0xffffffff;
LAB_01096120:
  uVar14 = uVar14 + 1;
  if (uVar14 == uVar7) goto LAB_01096218;
  goto LAB_0109612c;
}

