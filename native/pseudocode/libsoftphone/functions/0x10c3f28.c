// rea decompile_all
// name: FUN_010c3f28
// address: 0x10c3f28
// body: available
// range: 0x10c3f28-0x10c418b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010c3f28(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  ushort *puVar10;
  ulong uVar11;
  ushort *local_88;
  int local_80;
  undefined4 local_74;
  ushort *local_70;
  int local_68;
  undefined8 *local_48;
  
  iVar1 = *(int *)(param_3 + 1);
  *param_1 = 0;
  if (0xb < iVar1) {
                    /* try { // try from 010c3f64 to 010c3f6b has its CatchHandler @ 010c4190 */
    puVar7 = operator_new(0x68);
    local_70 = (ushort *)*param_3;
    *(undefined4 *)(puVar7 + 4) = 0;
    puVar7[3] = 0;
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[6] = 0;
    puVar7[5] = 0;
    *(undefined8 *)((long)puVar7 + 0xd) = 0;
    puVar7[8] = 0;
    puVar7[7] = 0;
    puVar7[10] = 0;
    puVar7[9] = 0;
    puVar7[0xc] = 0;
    puVar7[0xb] = 0;
                    /* try { // try from 010c3fa8 to 010c3faf has its CatchHandler @ 010c418c */
    local_68 = iVar1;
    local_48 = puVar7;
    FUN_0070e558(puVar7,&local_70);
    puVar10 = (ushort *)*puVar7;
    iVar1 = *(int *)(puVar7 + 1);
    *(uint *)(puVar7 + 2) = ((*puVar10 & 0xff00) << 8 | (uint)*puVar10 << 0x18) >> 0x10;
    bVar2 = *(byte *)((long)puVar10 + 3);
    bVar3 = (byte)puVar10[1];
    *(byte *)((long)puVar7 + 0x1f) = bVar2 >> 7;
    *(uint *)(puVar7 + 4) = bVar2 & 0xf;
    *(byte *)((long)puVar7 + 0x1e) = bVar3 & 1;
    *(byte *)((long)puVar7 + 0x1d) = bVar3 >> 1 & 1;
    *(byte *)((long)puVar7 + 0x1c) = bVar3 >> 2 & 1;
    *(uint *)(puVar7 + 3) = bVar3 >> 3 & 0xf;
    *(byte *)((long)puVar7 + 0x14) = (byte)(~(uint)bVar3 >> 7) & 1;
    local_74 = 0xc;
    uVar4 = puVar10[3];
    uVar5 = puVar10[4];
    uVar6 = puVar10[5];
                    /* try { // try from 010c4034 to 010c405f has its CatchHandler @ 010c4198 */
    local_88 = puVar10;
    local_80 = iVar1;
    uVar8 = FUN_010c879c(param_2,puVar7 + 5,
                         ((puVar10[2] & 0xff00) << 8 | (uint)puVar10[2] << 0x18) >> 0x10,&local_88,
                         &local_74);
    if ((uVar8 & 1) != 0) {
      uVar8 = FUN_010c89cc(puVar7 + 7,((uVar4 & 0xff00) << 8 | (uint)uVar4 << 0x18) >> 0x10);
      if (*(int *)(puVar7 + 8) != 0) {
        lVar9 = 0;
        uVar11 = 0;
        do {
                    /* try { // try from 010c4080 to 010c408b has its CatchHandler @ 010c41a4 */
          local_70 = puVar10;
          local_68 = iVar1;
          uVar8 = FUN_010c8b38(uVar8,puVar7[7] + lVar9,&local_70,&local_74);
          if ((uVar8 & 1) == 0) goto LAB_010c4164;
          uVar11 = uVar11 + 1;
          lVar9 = lVar9 + 0x30;
        } while (uVar11 != *(uint *)(puVar7 + 8));
      }
                    /* try { // try from 010c40b0 to 010c40b7 has its CatchHandler @ 010c4198 */
      uVar8 = FUN_010c89cc(puVar7 + 9,((uVar5 & 0xff00) << 8 | (uint)uVar5 << 0x18) >> 0x10);
      if (*(int *)(puVar7 + 10) != 0) {
        lVar9 = 0;
        uVar11 = 0;
        do {
                    /* try { // try from 010c40d8 to 010c40e3 has its CatchHandler @ 010c41a0 */
          local_70 = puVar10;
          local_68 = iVar1;
          uVar8 = FUN_010c8b38(uVar8,puVar7[9] + lVar9,&local_70,&local_74);
          if ((uVar8 & 1) == 0) goto LAB_010c4164;
          uVar11 = uVar11 + 1;
          lVar9 = lVar9 + 0x30;
        } while (uVar11 != *(uint *)(puVar7 + 10));
      }
                    /* try { // try from 010c4108 to 010c410f has its CatchHandler @ 010c4198 */
      uVar8 = FUN_010c89cc(puVar7 + 0xb,((uVar6 & 0xff00) << 8 | (uint)uVar6 << 0x18) >> 0x10);
      if (*(int *)(puVar7 + 0xc) != 0) {
        lVar9 = 0;
        uVar11 = 0;
        do {
                    /* try { // try from 010c4130 to 010c413b has its CatchHandler @ 010c419c */
          local_70 = puVar10;
          local_68 = iVar1;
          uVar8 = FUN_010c8b38(uVar8,puVar7[0xb] + lVar9,&local_70,&local_74);
          if ((uVar8 & 1) == 0) goto LAB_010c4164;
          uVar11 = uVar11 + 1;
          lVar9 = lVar9 + 0x30;
        } while (uVar11 != *(uint *)(puVar7 + 0xc));
      }
      local_48 = (undefined8 *)0x0;
      FUN_010d351c(param_1,puVar7);
    }
LAB_010c4164:
    FUN_010c41c0(&local_48);
  }
  return;
}

