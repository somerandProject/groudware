// rea decompile_all
// name: FUN_00e7c760
// address: 0xe7c760
// body: available
// range: 0xe7c760-0xe7c99f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe7c99c to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e7c760(long *param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined4 *puVar5;
  void *pvVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined4 *local_70;
  undefined4 local_68;
  void *local_60;
  undefined8 local_58;
  char *local_50;
  undefined4 local_48;
  
  uVar2 = *(uint *)(param_2 + 0x148);
  local_60 = (void *)0x0;
  local_58 = 0;
  if (uVar2 == 0) {
    uVar7 = 0;
    uVar9 = 0;
  }
  else {
    if ((int)uVar2 < 0) {
      FUN_00cd0b4c(&local_60,-uVar2);
      uVar7 = local_58 & 0xffffffff;
    }
    else {
      if (0xf0f0f0 < uVar2) {
        local_48 = 0x1c;
        local_50 = "Requested capacity too large";
                    /* try { // try from 00e7c988 to 00e7c99f has its CatchHandler @ 00e7c9a0 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_50,"/builds/master/acrobits/ali/src/ali_array.h",0x8c10000002b);
      }
                    /* try { // try from 00e7c7a0 to 00e7c7ab has its CatchHandler @ 00e7c9a0 */
      FUN_00cd7564(&local_60,uVar2);
      uVar7 = local_58 & 0xffffffff;
      for (iVar3 = uVar2 - (int)local_58; iVar3 != 0; iVar3 = iVar3 + -1) {
        puVar8 = (undefined8 *)((long)local_60 + (long)(int)uVar7 * 0x88);
        puVar8[4] = 0;
        puVar8[3] = 0;
        puVar8[6] = 0;
        puVar8[5] = 0;
        puVar8[4] = (long)puVar8 + 0x2c;
        puVar8[5] = 0;
        puVar8[2] = 0;
        puVar8[1] = 0;
        puVar8[8] = 0;
        puVar8[7] = 0;
        puVar8[10] = 0;
        puVar8[9] = 0;
        puVar8[0xc] = 0;
        puVar8[0xb] = 0;
        puVar8[0xe] = 0;
        puVar8[0xd] = 0;
        puVar8[0x10] = 0;
        puVar8[0xf] = 0;
        *(undefined4 *)(puVar8 + 1) = 0;
        *(undefined1 *)((long)puVar8 + 0xc) = 0;
        *puVar8 = (undefined1 *)((long)puVar8 + 0xc);
        *(undefined1 *)((long)puVar8 + 0x1c) = 0;
        puVar8[2] = (undefined1 *)((long)puVar8 + 0x1c);
        *(undefined4 *)(puVar8 + 3) = 0;
        *(undefined4 *)(puVar8 + 6) = 0;
        puVar8[0xf] = 0;
        *(undefined1 *)((long)puVar8 + 100) = 0;
        *(undefined8 *)((long)puVar8 + 0x3c) = 0;
        *(undefined8 *)((long)puVar8 + 0x34) = 0;
        *(undefined2 *)((long)puVar8 + 0x44) = 0;
        puVar8[10] = 0;
        puVar8[0xb] = (undefined1 *)((long)puVar8 + 100);
        *(undefined4 *)(puVar8 + 0xc) = 0;
        *(undefined4 *)(puVar8 + 0xe) = 0;
        puVar8[0x10] = 0;
        puVar8[9] = (long)puVar8 + 0x54;
        *(undefined1 *)((long)puVar8 + 0x74) = 0;
        puVar8[0xd] = (undefined1 *)((long)puVar8 + 0x74);
        uVar7 = (ulong)((int)local_58 + 1U);
        local_58._4_4_ = (int)(local_58 >> 0x20);
        local_58 = CONCAT44(local_58._4_4_,(int)local_58 + 1U);
      }
    }
    lVar10 = (long)(int)uVar7 * 0x88;
    lVar11 = (long)(int)uVar7 + 1;
    uVar7 = -(uVar7 >> 0x1f) & 0xfffffff000000000 | uVar7 << 4;
    do {
      lVar10 = lVar10 + -0x88;
      lVar11 = lVar11 + -1;
      if (lVar11 == 0) {
        uVar4 = param_1[1];
        uVar9 = 1;
        pvVar6 = (void *)*param_1;
        uVar7 = uVar4 & 0xffffffff;
        *param_1 = (long)local_60;
        param_1[1] = local_58;
        local_60 = pvVar6;
        local_58 = uVar4;
        goto LAB_00e7c928;
      }
      lVar1 = *(long *)(param_2 + 0x140) + uVar7;
      puVar5 = *(undefined4 **)(lVar1 + -0x10);
      local_68 = *(undefined4 *)(lVar1 + -8);
      local_70 = &DAT_002bc31a;
      if (puVar5 != (undefined4 *)0x0) {
        local_70 = puVar5;
      }
                    /* try { // try from 00e7c8e0 to 00e7c8e7 has its CatchHandler @ 00e7c9a4 */
      uVar4 = FUN_00cc3428((long)local_60 + lVar10,&local_70);
      uVar7 = uVar7 - 0x10;
    } while ((uVar4 & 1) != 0);
    uVar7 = local_58 & 0xffffffff;
    uVar9 = 0;
  }
LAB_00e7c928:
  FUN_00cd0b4c(&local_60,uVar7);
  if (local_58._4_4_ != 0) {
    memset(local_60,0,(long)local_58._4_4_ * 0x88);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  return uVar9;
}

