// rea decompile_all
// name: FUN_011ebe10
// address: 0x11ebe10
// body: available
// range: 0x11ebe10-0x11ec473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011ebe10(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6,undefined8 *param_7)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint *local_130;
  uint local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  uint *local_110;
  uint local_108;
  undefined4 *local_100;
  undefined4 local_f8;
  uint *local_f0;
  uint local_e8;
  uint *local_e0;
  uint local_d8;
  undefined4 local_d0 [2];
  undefined4 *local_c8;
  undefined1 auStack_c0 [8];
  undefined1 *local_b8;
  uint local_b0 [2];
  uint *local_a8;
  uint local_a0 [2];
  uint *local_98;
  uint local_90 [2];
  uint *local_88;
  undefined8 local_80;
  undefined8 local_78;
  uint *local_70;
  uint local_68;
  
  local_88 = local_90;
  uVar7 = param_3[1];
  iVar4 = (int)uVar7;
  puVar5 = local_b0;
  uVar6 = *param_3;
  local_a8 = puVar5;
  local_98 = local_a0;
  if (4 < iVar4) {
    iVar4 = iVar4 * 8;
    iVar1 = iVar4 + 0x1f;
    iVar4 = iVar4 + 0x3e;
    if (-1 < iVar1) {
      iVar4 = iVar1;
    }
                    /* try { // try from 011ebe90 to 011ebe97 has its CatchHandler @ 011ec47c */
    FUN_0109c300(&local_70,iVar4 >> 5);
    FUN_0109c0bc(&local_70,local_a0);
    FUN_0109c34c(&local_70);
    puVar5 = (uint *)(ulong)local_a0[0];
  }
  local_68 = (uint)puVar5;
  if (local_98 == local_a0) {
    local_68 = 1;
  }
  local_80 = uVar6;
  local_78 = uVar7;
  local_70 = local_98;
  FUN_0109c568(&local_70,&local_80);
  local_b8 = auStack_c0;
  local_68 = local_a0[0];
  if (local_98 == local_a0) {
    local_68 = 1;
  }
  local_70 = local_98;
                    /* try { // try from 011ebf04 to 011ebf13 has its CatchHandler @ 011ec488 */
  FUN_0109becc(auStack_c0,&local_70,0);
  uVar7 = param_4[1];
  uVar6 = *param_4;
  iVar1 = (int)uVar7 * 8;
  iVar4 = iVar1 + 0x1f;
  iVar1 = iVar1 + 0x3e;
  if (-1 < iVar4) {
    iVar1 = iVar4;
  }
  uVar2 = local_a0[0];
  if (local_98 == local_a0) {
    uVar2 = 1;
  }
  if ((int)uVar2 < iVar1 >> 5) {
                    /* try { // try from 011ebf58 to 011ebf5f has its CatchHandler @ 011ec474 */
    FUN_0109c300(&local_70);
    FUN_0109c0bc(&local_70,local_a0);
    FUN_0109c34c(&local_70);
  }
  local_68 = local_a0[0];
  if (local_98 == local_a0) {
    local_68 = 1;
  }
  local_80 = uVar6;
  local_78 = uVar7;
  local_70 = local_98;
  FUN_0109c568(&local_70,&local_80);
  local_c8 = local_d0;
  local_68 = local_a0[0];
  if (local_98 == local_a0) {
    local_68 = 1;
  }
  local_70 = local_98;
                    /* try { // try from 011ebfc4 to 011ebfd3 has its CatchHandler @ 011ec484 */
  FUN_0109becc(local_d0,&local_70,0);
  uVar7 = param_2[1];
  uVar6 = *param_2;
  iVar1 = (int)uVar7 * 8;
  iVar4 = iVar1 + 0x1f;
  iVar1 = iVar1 + 0x3e;
  if (-1 < iVar4) {
    iVar1 = iVar4;
  }
  uVar2 = local_90[0];
  if (local_88 == local_90) {
    uVar2 = 1;
  }
  if ((int)uVar2 < iVar1 >> 5) {
                    /* try { // try from 011ec018 to 011ec3e7 has its CatchHandler @ 011ec490 */
    FUN_0109c300(&local_70);
    FUN_0109c0bc(&local_70,local_90);
    FUN_0109c34c(&local_70);
  }
  local_68 = local_90[0];
  if (local_88 == local_90) {
    local_68 = 1;
  }
  local_80 = uVar6;
  local_78 = uVar7;
  local_70 = local_88;
  FUN_0109c568(&local_70,&local_80);
  uVar7 = param_5[1];
  uVar6 = *param_5;
  iVar1 = (int)uVar7 * 8;
  iVar4 = iVar1 + 0x1f;
  iVar1 = iVar1 + 0x3e;
  if (-1 < iVar4) {
    iVar1 = iVar4;
  }
  uVar2 = local_a0[0];
  if (local_98 == local_a0) {
    uVar2 = 1;
  }
  if ((int)uVar2 < iVar1 >> 5) {
    FUN_0109c300(&local_70);
    FUN_0109c0bc(&local_70,local_a0);
    FUN_0109c34c(&local_70);
  }
  local_68 = local_a0[0];
  if (local_98 == local_a0) {
    local_68 = 1;
  }
  local_80 = uVar6;
  local_78 = uVar7;
  local_70 = local_98;
  FUN_0109c568(&local_70,&local_80);
  FUN_011e5090(auStack_c0,local_90);
  local_70 = local_98;
  local_68 = local_a0[0];
  if (local_98 == local_a0) {
    local_68 = 1;
  }
  FUN_011b2720(auStack_c0,local_90,&local_70);
  FUN_0109c0bc(local_90,local_a0);
  uVar7 = param_2[1];
  uVar6 = *param_2;
  iVar1 = (int)uVar7 * 8;
  iVar4 = iVar1 + 0x1f;
  iVar1 = iVar1 + 0x3e;
  if (-1 < iVar4) {
    iVar1 = iVar4;
  }
  uVar2 = local_90[0];
  if (local_88 == local_90) {
    uVar2 = 1;
  }
  if ((int)uVar2 < iVar1 >> 5) {
    FUN_0109c300(&local_70);
    FUN_0109c0bc(&local_70,local_90);
    FUN_0109c34c(&local_70);
  }
  local_68 = local_90[0];
  if (local_88 == local_90) {
    local_68 = 1;
  }
  local_80 = uVar6;
  local_78 = uVar7;
  local_70 = local_88;
  FUN_0109c568(&local_70,&local_80);
  uVar7 = param_6[1];
  uVar6 = *param_6;
  iVar1 = (int)uVar7 * 8;
  iVar4 = iVar1 + 0x1f;
  iVar1 = iVar1 + 0x3e;
  if (-1 < iVar4) {
    iVar1 = iVar4;
  }
  uVar2 = local_b0[0];
  if (local_a8 == local_b0) {
    uVar2 = 1;
  }
  if ((int)uVar2 < iVar1 >> 5) {
    FUN_0109c300(&local_70);
    FUN_0109c0bc(&local_70,local_b0);
    FUN_0109c34c(&local_70);
  }
  local_68 = local_b0[0];
  if (local_a8 == local_b0) {
    local_68 = 1;
  }
  local_80 = uVar6;
  local_78 = uVar7;
  local_70 = local_a8;
  FUN_0109c568(&local_70,&local_80);
  FUN_011e5090(local_d0,local_90);
  local_70 = local_a8;
  local_68 = local_b0[0];
  if (local_a8 == local_b0) {
    local_68 = 1;
  }
  FUN_011b2720(local_d0,local_90,&local_70);
  FUN_011e5090(auStack_c0,local_90);
  local_e0 = local_88;
  local_d8 = local_90[0];
  if (local_88 == local_90) {
    local_d8 = 1;
  }
  FUN_011e2c3c(auStack_c0,local_a0,&local_e0);
  uVar7 = param_7[1];
  uVar6 = *param_7;
  iVar1 = (int)uVar7 * 8;
  iVar4 = iVar1 + 0x1f;
  iVar1 = iVar1 + 0x3e;
  if (-1 < iVar4) {
    iVar1 = iVar4;
  }
  uVar2 = local_b0[0];
  if (local_a8 == local_b0) {
    uVar2 = 1;
  }
  if ((int)uVar2 < iVar1 >> 5) {
    FUN_0109c300(&local_70);
    FUN_0109c0bc(&local_70,local_b0);
    FUN_0109c34c(&local_70);
  }
  local_68 = local_b0[0];
  if (local_a8 == local_b0) {
    local_68 = 1;
  }
  local_80 = uVar6;
  local_78 = uVar7;
  local_70 = local_a8;
  FUN_0109c568(&local_70,&local_80);
  FUN_011e5090(auStack_c0,local_b0);
  local_f0 = local_a8;
  if (local_a8 == local_b0) {
    local_b0[0] = 1;
  }
  local_e8 = local_b0[0];
  FUN_011b40a0(auStack_c0,local_a0,&local_f0);
  local_100 = local_c8;
  if (local_c8 == local_d0) {
    local_d0[0] = 1;
  }
  local_f8 = local_d0[0];
  FUN_0109d3bc(local_a0,&local_100);
  local_110 = local_98;
  if (local_98 == local_a0) {
    local_a0[0] = 1;
  }
  local_108 = local_a0[0];
  FUN_0109cd1c(local_90,&local_110);
  uStack_118 = param_2[1];
  local_120 = *param_2;
  local_130 = local_88;
  if (local_88 == local_90) {
    local_90[0] = 1;
  }
  local_128 = local_90[0];
  FUN_0109c6b0(&local_120,&local_130);
  uVar6 = *param_2;
  uVar3 = *(undefined4 *)(param_2 + 1);
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  *param_1 = uVar6;
  *(undefined4 *)(param_1 + 1) = uVar3;
  FUN_0109c34c(local_d0);
  FUN_0109c34c(auStack_c0);
  FUN_0109c34c(local_b0);
  FUN_0109c34c(local_a0);
  FUN_0109c34c(local_90);
  return;
}

