// rea decompile_all
// name: FUN_00d4b480
// address: 0xd4b480
// body: available
// range: 0xd4b480-0xd4b78f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd4b76c to 0x13a4990 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d4b480(long param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined4 *local_70;
  undefined4 *local_68;
  
  puVar3 = operator_new(200);
  *puVar3 = 1;
  lVar9 = *param_3;
  puVar3[6] = 0;
  *(undefined4 **)(puVar3 + 0xc) = puVar3 + 0xf;
  *(undefined4 **)(puVar3 + 2) = puVar3 + 5;
  *(undefined8 *)(puVar3 + 4) = 0;
  *(undefined8 *)(puVar3 + 9) = 0;
  *(undefined8 *)(puVar3 + 7) = 0;
  *(undefined8 *)(puVar3 + 0x17) = 0;
  *(undefined8 *)(puVar3 + 0x15) = 0;
  *(undefined4 **)(puVar3 + 0x10) = puVar3 + 0x13;
  *(undefined8 *)(puVar3 + 0x12) = 0;
  *(undefined2 *)(puVar3 + 0xb) = 0;
  *(undefined8 *)(puVar3 + 0xe) = 0;
  puVar3[0x14] = 0;
  *(undefined8 *)(puVar3 + 0x2a) = 0;
  *(undefined8 *)(puVar3 + 0x28) = 0;
  *(undefined8 *)(puVar3 + 0x2e) = 0;
  *(undefined8 *)(puVar3 + 0x2c) = 0;
  puVar8 = (undefined8 *)(puVar3 + 0x24);
  *(undefined8 *)(puVar3 + 0x26) = 0;
  *puVar8 = 0;
  *(undefined2 *)(puVar3 + 0x19) = 0;
  *(undefined4 **)(puVar3 + 0x1a) = puVar3 + 0x1d;
  *(undefined8 *)(puVar3 + 0x1c) = 0;
  *(undefined8 *)(puVar3 + 0x1e) = 0x100000000;
  lVar11 = param_3[7];
  lVar10 = param_3[6];
  *(undefined1 *)(puVar3 + 0x30) = 0;
  *(long *)(puVar3 + 0x22) = lVar11;
  *(long *)(puVar3 + 0x20) = lVar10;
  local_68 = puVar3;
                    /* try { // try from 00d4b544 to 00d4b71b has its CatchHandler @ 00d4b7a0 */
  uVar4 = FUN_01166c2c(puVar8,0x24);
  uVar2 = puVar3[0x26];
  FUN_01164144(puVar8,(int)uVar4 + 4,uVar4 >> 0x20,lVar9 + 0xc);
  iVar6 = (int)(uVar4 >> 0x20);
  uVar1 = iVar6 + 6;
  if (-1 < (int)(iVar6 + 3U)) {
    uVar1 = iVar6 + 3U;
  }
  FUN_01166dac(puVar8,uVar4,uVar2,(uVar1 & 0xfffffffc) - iVar6);
  if (*(int *)(param_1 + 8) == 1) {
    uVar4 = FUN_01166c2c(puVar8,0x8029);
    uVar2 = puVar3[0x26];
    FUN_01164080(puVar8,(int)uVar4 + 4,uVar4 >> 0x20,param_1 + 0x10);
    iVar6 = (int)(uVar4 >> 0x20);
    uVar1 = iVar6 + 6;
    if (-1 < (int)(iVar6 + 3U)) {
      uVar1 = iVar6 + 3U;
    }
    FUN_01166dac(puVar8,uVar4,uVar2,(uVar1 & 0xfffffffc) - iVar6);
  }
  else {
    uVar4 = FUN_01166c2c(puVar8,0x802a);
    uVar2 = puVar3[0x26];
    FUN_01164080(puVar8,(int)uVar4 + 4,uVar4 >> 0x20,param_1 + 0x10);
    iVar6 = (int)(uVar4 >> 0x20);
    uVar1 = iVar6 + 6;
    if (-1 < (int)(iVar6 + 3U)) {
      uVar1 = iVar6 + 3U;
    }
    FUN_01166dac(puVar8,uVar4,uVar2,(uVar1 & 0xfffffffc) - iVar6);
    if ((char)param_3[5] != '\0') {
      uVar5 = FUN_01166c2c(puVar8,0x25);
      iVar6 = (int)((ulong)uVar5 >> 0x20);
      uVar1 = iVar6 + 6;
      if (-1 < (int)(iVar6 + 3U)) {
        uVar1 = iVar6 + 3U;
      }
      FUN_01166dac(puVar8,uVar5,puVar3[0x26],(uVar1 & 0xfffffffc) - iVar6);
    }
  }
  puVar7 = (undefined4 *)*param_3;
  *puVar3 = *puVar7;
  if (*(undefined4 **)(puVar7 + 0x32) != (undefined4 *)0x0) {
    puVar7 = *(undefined4 **)(puVar7 + 0x32);
  }
  FUN_0121cbc8(puVar3 + 2,puVar7 + 8,0,0x7fffffff);
  uVar12 = *(undefined8 *)(puVar7 + 0xe);
  uVar5 = *(undefined8 *)(puVar7 + 0xc);
  *(undefined8 *)((long)puVar3 + 0x26) = *(undefined8 *)((long)puVar7 + 0x3e);
  *(undefined8 *)(puVar3 + 8) = uVar12;
  *(undefined8 *)(puVar3 + 6) = uVar5;
  FUN_0121cbc8(puVar3 + 0xc,puVar7 + 0x12,0,0x7fffffff);
  lVar9 = param_3[1];
  FUN_0121cbc8(puVar3 + 0x10,lVar9 + 0x20,0,0x7fffffff);
  uVar12 = *(undefined8 *)(lVar9 + 0x38);
  uVar5 = *(undefined8 *)(lVar9 + 0x30);
  *(undefined8 *)((long)puVar3 + 0x5e) = *(undefined8 *)(lVar9 + 0x3e);
  *(undefined8 *)(puVar3 + 0x16) = uVar12;
  *(undefined8 *)(puVar3 + 0x14) = uVar5;
  uVar5 = FUN_0121cbc8(puVar3 + 0x1a,lVar9 + 0x48,0,0x7fffffff);
  local_68 = (undefined4 *)0x0;
  *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((long)param_3 + 0x2c) = 2;
  local_70 = puVar3;
                    /* try { // try from 00d4b730 to 00d4b73b has its CatchHandler @ 00d4b790 */
  FUN_00d4bbbc(uVar5,param_2,&local_70);
  puVar3 = local_70;
  if (local_70 == (undefined4 *)0x0) {
    return;
  }
  FUN_00d5533c(local_70);
  operator_delete(puVar3);
  return;
}

