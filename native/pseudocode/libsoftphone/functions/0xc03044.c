// rea decompile_all
// name: FUN_00c03044
// address: 0xc03044
// body: available
// range: 0xc03044-0xc0320f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c03044(long param_1)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 local_a0;
  undefined1 *puStack_98;
  undefined8 uStack_90;
  undefined *local_80;
  undefined4 local_78;
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  
  local_70 = local_64;
  local_68 = 0;
  piVar1 = (int *)(param_1 + 0x30);
  plVar2 = (long *)(param_1 + 0x38);
  local_64[0] = 0;
  do {
    local_80 = &DAT_002c3bec;
    local_78 = 3;
                    /* try { // try from 00c030b0 to 00c030e3 has its CatchHandler @ 00c03230 */
    uVar6 = FUN_00c03420(param_1,&local_70,&local_80);
    if ((uVar6 & 1) == 0) {
      uVar9 = 0;
LAB_00c031e4:
      FUN_0121c4d4(&local_70);
      return uVar9;
    }
    if (*piVar1 != 2) {
      if (*piVar1 - 1U < 3) {
        FUN_01096c14(piVar1);
      }
      *plVar2 = 0;
      *(undefined8 *)(param_1 + 0x40) = 0;
      *piVar1 = 2;
    }
    local_a0 = CONCAT44(local_a0._4_4_,1);
    uStack_90 = 0;
                    /* try { // try from 00c030f8 to 00c0310b has its CatchHandler @ 00c0322c */
    puStack_98 = (undefined1 *)((long)&uStack_90 + 4);
    FUN_0121cbc8(&puStack_98,&local_70,0,0x7fffffff);
    iVar4 = *(int *)(param_1 + 0x40);
    if (iVar4 == *(int *)(param_1 + 0x44)) {
                    /* try { // try from 00c0311c to 00c03147 has its CatchHandler @ 00c03218 */
      FUN_008beac4(plVar2,(long)iVar4,0,&local_a0);
    }
    else {
      puVar7 = (undefined4 *)(*plVar2 + (long)iVar4 * 0x18);
      *puVar7 = 0;
      FUN_0073ae24(puVar7,&local_a0);
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
    }
                    /* try { // try from 00c03154 to 00c0315b has its CatchHandler @ 00c03214 */
    FUN_01096c14(&local_a0);
    iVar4 = *(int *)(param_1 + 0x60);
    if (iVar4 == 0) {
LAB_00c031d8:
      uVar9 = 1;
      goto LAB_00c031e4;
    }
    iVar8 = *(int *)(param_1 + 0x6c);
    if (iVar8 == 0) {
      iVar8 = *(int *)(param_1 + 0x4c);
      *(int *)(param_1 + 0x6c) = iVar8;
      if (iVar8 == 0) goto LAB_00c031d8;
    }
    if (iVar8 != 0x2c) goto LAB_00c031d8;
    iVar8 = *(int *)(param_1 + 0x50);
    if (iVar8 < 2) {
      iVar8 = 1;
    }
    iVar3 = iVar4;
    if (iVar8 <= iVar4) {
      iVar3 = iVar8;
    }
    *(int *)(param_1 + 0x60) = iVar4 - iVar3;
    *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + (long)iVar3;
    puStack_98 = *(undefined1 **)(param_1 + 0x60);
    local_a0 = *(undefined8 *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x48);
                    /* try { // try from 00c031b8 to 00c031c3 has its CatchHandler @ 00c03210 */
    uVar5 = FUN_012238e0(param_1 + 0x4c,&local_a0);
    *(undefined4 *)(param_1 + 0x50) = uVar5;
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
    *(undefined4 *)(param_1 + 0x6c) = 0;
  } while( true );
}

