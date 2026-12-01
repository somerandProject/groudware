// rea decompile_all
// name: FUN_012b03f8
// address: 0x12b03f8
// body: available
// range: 0x12b03f8-0x12b0533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12b0530 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012b03f8(ulong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long local_130 [3];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 auStack_108 [27];
  
  if ((param_1 & 1) != 0) {
    puVar1 = (undefined8 *)__cxa_allocate_exception(0xf8);
    auStack_108[0x19] = 0;
    auStack_108[0x16] = 0;
    auStack_108[0x15] = 0;
    auStack_108[0x18] = 0;
    auStack_108[0x17] = 0;
    auStack_108[0x12] = 0;
    auStack_108[0x11] = 0;
    auStack_108[0x14] = 0;
    auStack_108[0x13] = 0;
    auStack_108[0xe] = 0;
    auStack_108[0xd] = 0;
    auStack_108[0x10] = 0;
    auStack_108[0xf] = 0;
    auStack_108[10] = 0;
    auStack_108[9] = 0;
    auStack_108[0xc] = 0;
    auStack_108[0xb] = 0;
    auStack_108[6] = 0;
    auStack_108[5] = 0;
    auStack_108[8] = 0;
    auStack_108[7] = 0;
    auStack_108[2] = 0;
    auStack_108[1] = 0;
    auStack_108[4] = 0;
    auStack_108[3] = 0;
    uStack_118 = 0;
    local_130[2] = 0;
    auStack_108[0] = 0;
    uStack_110 = 0;
    local_130[1] = 0;
    local_130[0] = 0;
                    /* try { // try from 012b045c to 012b0467 has its CatchHandler @ 012b0568 */
    FUN_012b05dc(local_130);
    uVar3 = *param_2;
    lVar2 = *(long *)(local_130[0] + -0x18);
    *(undefined8 *)((long)local_130 + lVar2 + 0x10) = param_2[1];
    *(undefined8 *)((long)local_130 + lVar2 + 8) = uVar3;
    lVar2 = *(long *)(local_130[0] + -0x18);
    puVar1[1] = &PTR_FUN_013a9b50;
    uVar3 = *(undefined8 *)((long)local_130 + lVar2 + 8);
    puVar1[3] = *(undefined8 *)((long)local_130 + lVar2 + 0x10);
    puVar1[2] = uVar3;
                    /* try { // try from 012b04a4 to 012b04a7 has its CatchHandler @ 012b0550 */
    FUN_0107ec9c(puVar1 + 4,(long)local_130 + lVar2 + 0x18);
    puVar1[5] = &PTR_LAB_013f2418;
    uVar3 = *(undefined8 *)((long)auStack_108 + lVar2);
    puVar1[7] = *(undefined8 *)((long)auStack_108 + lVar2 + 8);
    puVar1[6] = uVar3;
    uVar4 = *(undefined8 *)((long)auStack_108 + lVar2 + 0x48);
    uVar3 = *(undefined8 *)((long)auStack_108 + lVar2 + 0x40);
    uVar5 = *(undefined8 *)((long)auStack_108 + lVar2 + 0x30);
    uVar7 = *(undefined8 *)((long)auStack_108 + lVar2 + 0x28);
    uVar6 = *(undefined8 *)((long)auStack_108 + lVar2 + 0x20);
    uVar9 = *(undefined8 *)((long)auStack_108 + lVar2 + 0x18);
    uVar8 = *(undefined8 *)((long)auStack_108 + lVar2 + 0x10);
    puVar1[0xd] = *(undefined8 *)((long)auStack_108 + lVar2 + 0x38);
    puVar1[0xc] = uVar5;
    puVar1[0xf] = uVar4;
    puVar1[0xe] = uVar3;
    puVar1[9] = uVar9;
    puVar1[8] = uVar8;
    puVar1[0xb] = uVar7;
    puVar1[10] = uVar6;
    uVar4 = *(undefined8 *)((long)auStack_108 + lVar2 + 0x88);
    uVar3 = *(undefined8 *)((long)auStack_108 + lVar2 + 0x80);
    uVar5 = *(undefined8 *)((long)auStack_108 + lVar2 + 0x70);
    uVar7 = *(undefined8 *)((long)auStack_108 + lVar2 + 0x68);
    uVar6 = *(undefined8 *)((long)auStack_108 + lVar2 + 0x60);
    uVar9 = *(undefined8 *)((long)auStack_108 + lVar2 + 0x58);
    uVar8 = *(undefined8 *)((long)auStack_108 + lVar2 + 0x50);
    puVar1[0x15] = *(undefined8 *)((long)auStack_108 + lVar2 + 0x78);
    puVar1[0x14] = uVar5;
    puVar1[0x17] = uVar4;
    puVar1[0x16] = uVar3;
    puVar1[0x11] = uVar9;
    puVar1[0x10] = uVar8;
    puVar1[0x13] = uVar7;
    puVar1[0x12] = uVar6;
    uVar4 = *(undefined8 *)((long)auStack_108 + lVar2 + 0xb8);
    uVar3 = *(undefined8 *)((long)auStack_108 + lVar2 + 0xb0);
    uVar6 = *(undefined8 *)((long)auStack_108 + lVar2 + 0xa8);
    uVar5 = *(undefined8 *)((long)auStack_108 + lVar2 + 0xa0);
    uVar8 = *(undefined8 *)((long)auStack_108 + lVar2 + 0x98);
    uVar7 = *(undefined8 *)((long)auStack_108 + lVar2 + 0x90);
    puVar1[0x1e] = *(undefined8 *)((long)auStack_108 + lVar2 + 0xc0);
    puVar1[0x1b] = uVar6;
    puVar1[0x1a] = uVar5;
    puVar1[0x1d] = uVar4;
    puVar1[0x1c] = uVar3;
    puVar1[0x19] = uVar8;
    puVar1[0x18] = uVar7;
    *puVar1 = &PTR_LAB_013faa70;
    puVar1[1] = &PTR_LAB_013faab8;
                    /* try { // try from 012b051c to 012b0533 has its CatchHandler @ 012b0534 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar1,&PTR_PTR_013faa40,&LAB_012b0658);
  }
  return;
}

