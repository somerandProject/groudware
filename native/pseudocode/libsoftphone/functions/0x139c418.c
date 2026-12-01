// rea decompile_all
// name: __gxx_personality_v0
// address: 0x139c418
// body: available
// range: 0x139c418-0x139c5e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x139c5e0 to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x139c5e4 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gxx_personality_v0(int param_1,ulong param_2,ulong param_3,long param_4,long param_5)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  long local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  int local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  iVar3 = 3;
  if (((param_1 == 1) && (param_4 != 0)) && (param_5 != 0)) {
    param_3 = param_3 & 0xffffffffffffff00;
    if ((param_2 & 1) == 0) {
      if (((uint)param_2 >> 1 & 1) == 0) {
        iVar3 = 3;
      }
      else {
        if (((uint)param_2 >> 2 & 1) == 0) {
          FUN_0139c5e8(&local_78,param_2,param_3 == 0x434c4e47432b2b00,param_4,param_5);
          iVar3 = local_50;
          if (local_50 != 6) goto LAB_0139c5ac;
          thunk_FUN_013a1030(param_5,0,param_4);
          thunk_FUN_013a1030(param_5,1,local_78);
          uVar4 = uStack_60;
        }
        else {
          if (param_3 == 0x434c4e47432b2b00) {
            uStack_70 = *(undefined8 *)(param_4 + -0x20);
            local_68 = *(undefined8 *)(param_4 + -0x18);
            local_78 = (long)*(int *)(param_4 + -0x24);
            uStack_60 = *(undefined8 *)(param_4 + -0x10);
            local_58 = *(undefined8 *)(param_4 + -8);
          }
          else {
            FUN_0139c5e8(&local_78,param_2,0,param_4,param_5);
            if (local_50 != 6) {
              __cxa_begin_catch(param_4);
                    /* WARNING: Subroutine does not return */
              std::terminate();
            }
          }
          uVar4 = uStack_60;
          lVar2 = local_78;
          thunk_FUN_013a1030(param_5,0,param_4);
          thunk_FUN_013a1030(param_5,1,lVar2);
        }
        FUN_013a0ef8(param_5,uVar4);
        iVar3 = 7;
      }
    }
    else {
      FUN_0139c5e8(&local_78,param_2,param_3 == 0x434c4e47432b2b00,param_4,param_5);
      iVar3 = local_50;
      if ((param_3 == 0x434c4e47432b2b00) && (local_50 == 6)) {
        *(int *)(param_4 + -0x24) = (int)local_78;
        *(undefined8 *)(param_4 + -0x20) = uStack_70;
        *(undefined8 *)(param_4 + -0x10) = uStack_60;
        *(undefined8 *)(param_4 + -0x18) = local_68;
        *(undefined8 *)(param_4 + -8) = local_58;
      }
    }
  }
LAB_0139c5ac:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}

