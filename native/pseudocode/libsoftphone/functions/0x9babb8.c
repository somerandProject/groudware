// rea decompile_all
// name: FUN_009babb8
// address: 0x9babb8
// body: available
// range: 0x9babb8-0x9badbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009babb8(long param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  char *local_88;
  undefined4 local_80;
  char *local_78;
  undefined4 local_70;
  char *local_68;
  undefined4 local_60;
  char *local_58;
  undefined4 local_50;
  long *local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  long lStack_38;
  
  if (*(int *)(param_1 + 0xf0) != 2) {
    lVar4 = *(long *)(param_1 + 0xf8);
    if ((*(int *)(lVar4 + 0x78) == 0) && (*(char *)(lVar4 + 0xd1) == '\0')) {
      if (*(int *)(param_1 + 0x288) != 1) {
        puVar2 = *(undefined8 **)(param_1 + 0xc0);
        *(undefined4 *)(param_1 + 0x288) = 1;
        if (puVar2 != (undefined8 *)0x0) {
          (**(code **)*puVar2)(puVar2,param_1);
          if ((((*(int *)(param_1 + 0x288) == 3) &&
               (FUN_009babb8(param_1,0), *(long *)(param_1 + 0x1b8) == 0)) &&
              (*(long *)(param_1 + 0x1e8) == 0)) && (*(long *)(param_1 + 0x218) == 0)) {
            FUN_006f90a4(param_1,0);
          }
        }
      }
      local_40 = 2;
      FUN_009a9020(param_1,&local_40);
      FUN_0109b820(&local_40);
      lVar4 = CONCAT44(uStack_3c,local_40);
      plVar3 = operator_new(0x20);
      *plVar3 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar3 + 1);
      plVar3[2] = lStack_38;
      plVar3[3] = param_1;
      *plVar3 = (long)&PTR_LAB_013d0fc0;
      plVar3[1] = lVar4;
                    /* try { // try from 009bad54 to 009bad6b has its CatchHandler @ 009badbc */
      local_48 = plVar3;
      FUN_0130ac14(&local_48,0,0,0,0);
      if (local_48 != (long *)0x0) {
        (**(code **)(*local_48 + 8))();
      }
    }
    else if ((*(int *)(lVar4 + 0x48) == 0) || (*(int *)(lVar4 + 0x58) == 0)) {
      local_50 = 0x41;
      local_58 = "Source::Office365::fetchContacts - account settings are not valid";
      FUN_00c30fe4(&local_58);
    }
    else if (*(int *)(lVar4 + 0x178) == 3) {
      local_40 = 2;
      FUN_009a9020(param_1,&local_40);
      uVar1 = FUN_009bade0();
      if (((uVar1 & 1) == 0) || ((param_2 & 1) != 0)) {
        local_70 = 0x2b;
        local_78 = "Source::Office365::fetchContacts - cloning\n";
        FUN_00c30fe4(&local_78);
        FUN_009bdba0(param_1 + 0x100);
      }
      else {
        local_80 = 0x2b;
        local_88 = "Source::Office365::fetchContacts - pulling\n";
        FUN_00c30fe4(&local_88);
        FUN_009bdc3c(param_1 + 0x100);
      }
    }
    else {
      local_60 = 0x3c;
      local_68 = "Source::Office365::fetchContacts - account is not logged in\n";
      FUN_00c30fe4(&local_68);
    }
  }
  return;
}

