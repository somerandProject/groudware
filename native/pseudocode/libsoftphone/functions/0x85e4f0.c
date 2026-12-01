// rea decompile_all
// name: ali::hidden::move_if_noexcept<ali::pair<ali::string,ali::callback<void(ali::string_const&,Softphone::Calendar::Provider::CalendarEventsUpdate_const&)>>>
// address: 0x85e4f0
// body: available
// range: 0x85e4f0-0x85e63f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void ali::hidden::move_if_noexcept<ali::pair<ali::string, ali::callback<void (ali::string const&,
   Softphone::Calendar::Provider::CalendarEventsUpdate const&)> > >(ali::pair<ali::string,
   ali::callback<void (ali::string const&, Softphone::Calendar::Provider::CalendarEventsUpdate
   const&)> >*, ali::pair<ali::string, ali::callback<void (ali::string const&,
   Softphone::Calendar::Provider::CalendarEventsUpdate const&)> >*, int,
   ali::meta::define_bool_value<false>) */

void ali::hidden::
     move_if_noexcept<ali::pair<ali::string,ali::callback<void(ali::string_const&,Softphone::Calendar::Provider::CalendarEventsUpdate_const&)>>>
               (ulong param_1,ulong param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  long *plVar4;
  undefined8 uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  
  uVar7 = (ulong)param_3;
  if (param_1 < param_2) {
    if (param_3 != 0) {
      do {
        FUN_0121cd54(param_1,param_2,0,0x7fffffff);
        plVar6 = *(long **)(param_1 + 0x38);
        plVar4 = *(long **)(param_2 + 0x38);
        if (plVar6 != plVar4) {
          if (plVar6 != (long *)0x0) {
            (**(code **)(*plVar6 + 0x18))(plVar6,param_1 + 0x10);
            *(undefined8 *)(param_1 + 0x38) = 0;
            plVar4 = *(long **)(param_2 + 0x38);
          }
          if (plVar4 != (long *)0x0) {
            uVar5 = (**(code **)(*plVar4 + 0x10))(plVar4,param_1 + 0x10);
            *(undefined8 *)(param_1 + 0x38) = uVar5;
            *(undefined8 *)(param_2 + 0x38) = 0;
          }
        }
        param_1 = param_1 + 0x40;
        param_2 = param_2 + 0x40;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  else if ((param_1 != param_2) && (param_3 != 0)) {
    uVar8 = -(ulong)(param_3 >> 0x1f) & 0xffffffc000000000 | uVar7 << 6;
    do {
      lVar1 = param_1 + uVar8;
      lVar2 = param_2 + uVar8;
      FUN_0121cd54(lVar1 + -0x40,lVar2 + -0x40,0,0x7fffffff);
      plVar6 = *(long **)(lVar1 + -8);
      plVar4 = *(long **)(lVar2 + -8);
      if (plVar6 != plVar4) {
        if (plVar6 != (long *)0x0) {
          (**(code **)(*plVar6 + 0x18))(plVar6,param_1 + uVar8 + -0x30);
          *(undefined8 *)(lVar1 + -8) = 0;
          plVar4 = *(long **)(lVar2 + -8);
        }
        if (plVar4 != (long *)0x0) {
          uVar5 = (**(code **)(*plVar4 + 0x10))(plVar4,param_1 + uVar8 + -0x30);
          *(undefined8 *)(lVar1 + -8) = uVar5;
          *(undefined8 *)(lVar2 + -8) = 0;
        }
      }
      uVar3 = (int)uVar7 - 1;
      uVar7 = (ulong)uVar3;
      param_2 = param_2 - 0x40;
      param_1 = param_1 - 0x40;
    } while (uVar3 != 0);
  }
  return;
}

