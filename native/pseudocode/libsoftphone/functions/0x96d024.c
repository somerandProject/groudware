// rea decompile_all
// name: FUN_0096d024
// address: 0x96d024
// body: available
// range: 0x96d024-0x96d20b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x96d1f4 to 0x970cdc FUN_00970cdc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0096d024(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  iVar3 = *(int *)(param_1 + 1);
  puVar1 = &DAT_002bc31a;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_1;
  }
  puVar2 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*param_2;
  }
  if ((iVar3 == *(int *)(param_2 + 1)) &&
     ((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar2,(long)iVar3), iVar3 == 0)))) {
    iVar3 = *(int *)(param_1 + 0x15);
    puVar1 = &DAT_002bc31a;
    if ((undefined4 *)param_1[0x14] != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)param_1[0x14];
    }
    puVar2 = &DAT_002bc31a;
    if ((undefined4 *)param_2[0x14] != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)param_2[0x14];
    }
    if ((iVar3 == *(int *)(param_2 + 0x15)) &&
       ((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar2,(long)iVar3), iVar3 == 0)))) {
      iVar3 = *(int *)(param_1 + 0x11);
      puVar1 = &DAT_002bc31a;
      if ((undefined4 *)param_1[0x10] != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)param_1[0x10];
      }
      puVar2 = &DAT_002bc31a;
      if ((undefined4 *)param_2[0x10] != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)param_2[0x10];
      }
      if ((iVar3 == *(int *)(param_2 + 0x11)) &&
         ((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar2,(long)iVar3), iVar3 == 0)))) {
        iVar3 = *(int *)(param_1 + 0x13);
        puVar1 = &DAT_002bc31a;
        if ((undefined4 *)param_1[0x12] != (undefined4 *)0x0) {
          puVar1 = (undefined4 *)param_1[0x12];
        }
        puVar2 = &DAT_002bc31a;
        if ((undefined4 *)param_2[0x12] != (undefined4 *)0x0) {
          puVar2 = (undefined4 *)param_2[0x12];
        }
        if ((iVar3 == *(int *)(param_2 + 0x13)) &&
           ((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar2,(long)iVar3), iVar3 == 0)))) {
          iVar3 = *(int *)(param_1 + 0xb);
          puVar1 = &DAT_002bc31a;
          if ((undefined4 *)param_1[10] != (undefined4 *)0x0) {
            puVar1 = (undefined4 *)param_1[10];
          }
          puVar2 = &DAT_002bc31a;
          if ((undefined4 *)param_2[10] != (undefined4 *)0x0) {
            puVar2 = (undefined4 *)param_2[10];
          }
          if ((iVar3 == *(int *)(param_2 + 0xb)) &&
             ((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar2,(long)iVar3), iVar3 == 0)))) {
            iVar3 = *(int *)(param_1 + 3);
            puVar1 = &DAT_002bc31a;
            if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
              puVar1 = (undefined4 *)param_1[2];
            }
            puVar2 = &DAT_002bc31a;
            if ((undefined4 *)param_2[2] != (undefined4 *)0x0) {
              puVar2 = (undefined4 *)param_2[2];
            }
            if ((iVar3 == *(int *)(param_2 + 3)) &&
               ((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar2,(long)iVar3), iVar3 == 0)))) {
              iVar3 = *(int *)(param_1 + 5);
              puVar1 = &DAT_002bc31a;
              if ((undefined4 *)param_1[4] != (undefined4 *)0x0) {
                puVar1 = (undefined4 *)param_1[4];
              }
              puVar2 = &DAT_002bc31a;
              if ((undefined4 *)param_2[4] != (undefined4 *)0x0) {
                puVar2 = (undefined4 *)param_2[4];
              }
              if (((iVar3 == *(int *)(param_2 + 5)) &&
                  (((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar2,(long)iVar3), iVar3 == 0)) &&
                   (uVar4 = FUN_00970c30(param_1 + 6,param_2 + 6), (uVar4 & 1) != 0)))) &&
                 ((uVar4 = FUN_0096e758(param_1 + 0xc,param_2 + 0xc), (uVar4 & 1) != 0 &&
                  (uVar4 = FUN_0096e758(param_1 + 0xe,param_2 + 0xe), (uVar4 & 1) != 0)))) {
                uVar5 = FUN_00970cdc(param_1 + 0x16,param_2 + 0x16);
                return uVar5;
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

