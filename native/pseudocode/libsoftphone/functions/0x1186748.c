// rea decompile_all
// name: FUN_01186748
// address: 0x1186748
// body: available
// range: 0x1186748-0x118699f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_01186748(long param_1,long param_2,int *param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  undefined4 *puVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  long local_60;
  undefined4 local_58;
  long local_50;
  int local_48;
  
  puVar5 = operator_new(0xd0);
  uVar1 = *(undefined4 *)(param_1 + 0xc0);
  *(undefined2 *)(puVar5 + 1) = 0;
  iVar8 = *param_3;
  puVar5[0x12] = 0;
  *(undefined1 *)((long)puVar5 + 0x4e) = 0;
  *puVar5 = uVar1;
  *(undefined8 *)(puVar5 + 0xc) = 0;
  *(undefined8 *)(puVar5 + 10) = 0;
  *(undefined8 *)(puVar5 + 0x10) = 0;
  *(undefined8 *)(puVar5 + 0xe) = 0;
  *(undefined8 *)(puVar5 + 0x16) = 0;
  *(undefined8 *)(puVar5 + 0x14) = 0;
  *(undefined8 *)(puVar5 + 0x1a) = 0;
  *(undefined8 *)(puVar5 + 0x18) = 0;
  *(undefined8 *)(puVar5 + 0x1e) = 0;
  *(undefined8 *)(puVar5 + 0x1c) = 0;
  *(undefined8 *)(puVar5 + 0x22) = 0;
  *(undefined8 *)(puVar5 + 0x20) = 0;
  *(undefined8 *)(puVar5 + 0x26) = 0;
  *(undefined8 *)(puVar5 + 0x24) = 0;
  *(undefined8 *)(puVar5 + 0x2a) = 0;
  *(undefined8 *)(puVar5 + 0x28) = 0;
  *(undefined8 *)(puVar5 + 0x2e) = 0;
  *(undefined8 *)(puVar5 + 0x2c) = 0;
  *(undefined8 *)(puVar5 + 0x32) = 0;
  *(undefined8 *)(puVar5 + 0x30) = 0;
                    /* try { // try from 011867b0 to 011867b7 has its CatchHandler @ 011869ac */
  cVar3 = FUN_011a1cdc(param_2,iVar8);
  if (cVar3 == '\x02') {
    uVar10 = param_2 + 0xbU & 0xfffffffffffffff8;
    lVar6 = uVar10 + (long)*param_3 * 0x20;
    local_50 = *(long *)(lVar6 + 0x10);
    local_48 = *(int *)(lVar6 + 0x18);
                    /* try { // try from 011867e4 to 011867ef has its CatchHandler @ 011869a8 */
    bVar4 = FUN_0118d90c(puVar5,&local_50);
    if ((bVar4 & local_48 == 0) == 1) {
      if (*(short *)(param_1 + 0x592) == *(short *)(puVar5 + 1)) {
        local_60 = param_1 + 0x121;
        local_50 = (long)puVar5 + 6;
        local_58 = 0x20;
        local_48 = 0x20;
        FUN_0070e68c(&local_60,&local_50);
                    /* try { // try from 01186848 to 0118684b has its CatchHandler @ 011869a4 */
        auVar11 = FUN_0119b16c(puVar5 + 0x13,*(undefined2 *)(param_1 + 0x592));
        uVar2 = *(undefined1 *)((long)puVar5 + 0x4e);
        *(undefined1 (*) [16])(param_1 + 0xf0) = auVar11;
        *(undefined1 *)(param_1 + 0x100) = uVar2;
        puVar9 = *(undefined4 **)(*(long *)(param_1 + 0x610) + 0x210);
        *(undefined4 **)(*(long *)(param_1 + 0x610) + 0x210) = puVar5;
        if ((puVar9 != puVar5) && (puVar9 != (undefined4 *)0x0)) {
          FUN_0118ba74(puVar9 + 0x14);
          *(undefined8 *)(puVar9 + 0x11) = 0;
          *(undefined8 *)(puVar9 + 0xf) = 0;
          *(undefined8 *)(puVar9 + 0xd) = 0;
          *(undefined8 *)(puVar9 + 0xb) = 0;
          *(undefined8 *)((long)puVar9 + 0xe) = 0;
          *(undefined8 *)((long)puVar9 + 6) = 0;
          *(undefined8 *)((long)puVar9 + 0x1e) = 0;
          *(undefined8 *)((long)puVar9 + 0x16) = 0;
          operator_delete(puVar9);
        }
        lVar6 = *(long *)(param_1 + 0x610);
        iVar8 = *(int *)(lVar6 + 0x28);
        puVar5 = (undefined4 *)(uVar10 + (long)*param_3 * 0x20);
        if (iVar8 == *(int *)(lVar6 + 0x2c)) {
                    /* try { // try from 011868b8 to 011868bf has its CatchHandler @ 011869a0 */
          FUN_0118a52c(lVar6 + 0x20,(long)iVar8,0);
        }
        else {
          puVar9 = (undefined4 *)(*(long *)(lVar6 + 0x20) + (long)iVar8 * 0x20);
          *puVar9 = *puVar5;
          puVar9[2] = puVar5[2];
          uVar2 = *(undefined1 *)(puVar5 + 3);
          *(undefined8 *)(puVar9 + 4) = 0;
          *(undefined8 *)(puVar9 + 6) = 0;
          *(undefined1 *)(puVar9 + 3) = uVar2;
          *(undefined8 *)(puVar9 + 4) = *(undefined8 *)(puVar5 + 4);
          *(undefined8 *)(puVar5 + 4) = 0;
          puVar9[6] = puVar5[6];
          puVar5[6] = 0;
          uVar1 = puVar9[7];
          puVar9[7] = puVar5[7];
          puVar5[7] = uVar1;
          *(int *)(lVar6 + 0x28) = *(int *)(lVar6 + 0x28) + 1;
        }
        iVar8 = 0xff;
        uVar7 = 0xff;
        *param_3 = *param_3 + 1;
        goto LAB_01186980;
      }
      iVar8 = 0x46;
    }
    else {
      iVar8 = 0x32;
    }
  }
  else {
    iVar8 = 0x50;
  }
  uVar7 = 2;
  FUN_0118ba74(puVar5 + 0x14);
  *(undefined8 *)(puVar5 + 0x11) = 0;
  *(undefined8 *)(puVar5 + 0xf) = 0;
  *(undefined8 *)(puVar5 + 0xd) = 0;
  *(undefined8 *)(puVar5 + 0xb) = 0;
  *(undefined8 *)((long)puVar5 + 0xe) = 0;
  *(undefined8 *)((long)puVar5 + 6) = 0;
  *(undefined8 *)((long)puVar5 + 0x1e) = 0;
  *(undefined8 *)((long)puVar5 + 0x16) = 0;
  operator_delete(puVar5);
LAB_01186980:
  return uVar7 | iVar8 << 8;
}

