// rea decompile_all
// name: FUN_00b24f74
// address: 0xb24f74
// body: available
// range: 0xb24f74-0xb251af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b24f74(long *param_1,uint param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  undefined1 *local_58;
  undefined4 local_50;
  undefined1 local_4c;
  undefined2 uStack_4b;
  undefined1 local_49;
  undefined7 uStack_48;
  byte local_41;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar2 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x18);
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined8 *)((long)puVar2 + 0xf) = 0;
    *(undefined1 *)((long)puVar2 + 0x17) = 0x28;
    if (*(byte *)(param_4 + 0x17) < 0x28) {
      if (*(byte *)(param_4 + 0x17) == 0) {
        puVar3 = (undefined8 *)((long)puVar2 + 7U & 0xfffffffffffffff8);
        *(undefined1 *)((long)puVar2 + 0x17) = 0;
        *(undefined4 *)(puVar3 + 1) = 0;
        *(undefined1 *)((long)puVar3 + 0xc) = 0;
        *puVar3 = (undefined1 *)((long)puVar3 + 0xc);
        FUN_0121c688(puVar3,param_4 + 7U & 0xfffffffffffffff8);
      }
      else {
        FUN_00b247a8(puVar2,param_4);
      }
    }
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    local_58 = (undefined1 *)0x0;
    local_50 = 0;
    local_4c = 0;
    uStack_4b = 0;
    local_49 = 0;
    uStack_48 = 0;
    local_41 = 0x28;
    if (*(byte *)(param_4 + 0x17) < 0x28) {
      if (*(byte *)(param_4 + 0x17) == 0) {
        local_58 = &local_4c;
        local_41 = 0;
        local_50 = 0;
        local_4c = 0;
        FUN_0121c688(&local_58,param_4 + 7U & 0xfffffffffffffff8);
      }
      else {
        FUN_00b247a8(&local_58,param_4);
      }
    }
    puVar2 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x18);
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined8 *)((long)puVar2 + 0xf) = 0;
    *(undefined1 *)((long)puVar2 + 0x17) = 0x28;
    if (*(byte *)((long)puVar2 + -1) < 0x28) {
      if (*(byte *)((long)puVar2 + -1) == 0) {
        puVar3 = (undefined8 *)((long)puVar2 + 7U & 0xfffffffffffffff8);
        *(undefined1 *)((long)puVar2 + 0x17) = 0;
        *(undefined4 *)(puVar3 + 1) = 0;
        *(undefined1 *)((long)puVar3 + 0xc) = 0;
        *puVar3 = (undefined1 *)((long)puVar3 + 0xc);
        FUN_0121c688(puVar3,(long)puVar2 - 0x11U & 0xfffffffffffffff8);
      }
      else {
                    /* try { // try from 00b250a4 to 00b250a7 has its CatchHandler @ 00b251b0 */
        FUN_00b247a8();
      }
    }
    lVar5 = param_1[1];
    iVar1 = (int)lVar5 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar6 = (int)lVar5 + ~param_2;
      iVar1 = iVar1 - (param_2 + 1);
      if (iVar1 <= iVar6) {
        iVar6 = iVar1;
      }
      if (iVar6 != 0) {
        lVar5 = *param_1 + ((long)iVar6 + (long)(int)(param_2 + 1)) * 0x18;
        lVar4 = *param_1 + ((long)(int)param_2 + (long)iVar6) * 0x18;
        do {
                    /* try { // try from 00b25134 to 00b2513f has its CatchHandler @ 00b251b4 */
          lVar4 = lVar4 + -0x18;
          lVar5 = lVar5 + -0x18;
          FUN_00b251c8(lVar5,lVar4);
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
    }
                    /* try { // try from 00b25164 to 00b2516b has its CatchHandler @ 00b251b0 */
    FUN_00b251c8(*param_1 + (long)(int)param_2 * 0x18,&local_58);
    if (local_41 < 0x28) {
      if (local_41 == 5) {
        FUN_0121c8d0(&local_58);
      }
      else if (local_41 == 0) {
        FUN_0121c4d4(&local_58);
      }
    }
  }
  return;
}

