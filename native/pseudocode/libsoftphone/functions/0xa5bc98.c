// rea decompile_all
// name: FUN_00a5bc98
// address: 0xa5bc98
// body: available
// range: 0xa5bc98-0xa5bebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00a5bc98(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  char *local_80;
  undefined8 uStack_78;
  undefined4 *local_70;
  int local_68;
  
  lVar5 = *param_2;
  uStack_78 = 0xf;
  local_80 = "owningAccountId";
  iVar3 = FUN_006b734c(lVar5 + 0x38,&local_80);
  puVar1 = &DAT_0145a300;
  if (iVar3 != *(int *)(lVar5 + 0x40)) {
    puVar1 = (undefined4 *)(*(long *)(lVar5 + 0x38) + (long)iVar3 * 0x28 + 0x10);
  }
  iVar3 = puVar1[4];
  if (iVar3 != 0) {
    puVar2 = &DAT_002bc31a;
    if (*(undefined4 **)(puVar1 + 2) != (undefined4 *)0x0) {
      puVar2 = *(undefined4 **)(puVar1 + 2);
    }
    if (iVar3 == *(int *)(param_3 + 1)) {
      puVar1 = &DAT_002bc31a;
      if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)*param_3;
      }
      iVar4 = memcmp(puVar2,puVar1,(long)iVar3);
      if (iVar4 == 0) {
        return 0;
      }
    }
    uVar6 = *(undefined8 *)(DAT_014693a0 + 0x7e0);
    local_70 = puVar2;
    local_68 = iVar3;
    FUN_0121c414(auStack_90,&local_70);
                    /* try { // try from 00a5bd7c to 00a5bd87 has its CatchHandler @ 00a5bec4 */
    lVar5 = FUN_00adeca4(uVar6,auStack_90);
    FUN_0121c4d4(auStack_90);
    if (lVar5 == 0) {
      lVar5 = *param_2;
      uStack_98 = 10;
      local_a0 = "owningUser";
      iVar4 = FUN_006b734c(lVar5 + 0x38,&local_a0);
      iVar3 = *(int *)(lVar5 + 0x40);
      puVar1 = (undefined4 *)0x0;
      if (iVar4 != iVar3) {
        puVar1 = (undefined4 *)(*(long *)(lVar5 + 0x38) + (long)iVar4 * 0x28 + 0x10);
      }
      local_70 = &DAT_002bc31a;
      if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
        local_70 = (undefined4 *)*param_3;
      }
      local_68 = *(int *)(param_3 + 1);
      uVar6 = *(undefined8 *)(DAT_014693a0 + 0x7e0);
      FUN_0121c414(auStack_90,&local_70);
                    /* try { // try from 00a5be28 to 00a5be33 has its CatchHandler @ 00a5bec0 */
      lVar5 = FUN_00adeca4(uVar6,auStack_90);
      FUN_0121c4d4(auStack_90);
      if (lVar5 != 0) {
        puVar2 = &DAT_0145a300;
        if (iVar4 != iVar3) {
          puVar2 = puVar1;
        }
        iVar3 = puVar2[4];
        puVar1 = &DAT_002bc31a;
        if (*(undefined4 **)(puVar2 + 2) != (undefined4 *)0x0) {
          puVar1 = *(undefined4 **)(puVar2 + 2);
        }
        puVar2 = &DAT_002bc31a;
        if (*(undefined4 **)(lVar5 + 0x88) != (undefined4 *)0x0) {
          puVar2 = *(undefined4 **)(lVar5 + 0x88);
        }
        if ((iVar3 == *(int *)(lVar5 + 0x90)) &&
           ((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar2,(long)iVar3), iVar3 == 0)))) {
          uStack_a8 = 0xf;
          local_b0 = "owningAccountId";
          local_b8 = *(undefined4 *)(param_3 + 1);
          local_c0 = &DAT_002bc31a;
          if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
            local_c0 = (undefined4 *)*param_3;
          }
          FUN_006cfba0(*param_2,&local_b0,&local_c0);
          return 1;
        }
      }
    }
  }
  return 0;
}

