// rea decompile_all
// name: FUN_00887f98
// address: 0x887f98
// body: available
// range: 0x887f98-0x8880b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x8880b4 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00887f98(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  code *pcVar2;
  char *local_188;
  undefined4 local_180;
  undefined4 *local_178;
  undefined4 local_170;
  undefined **local_168;
  char *pcStack_160;
  undefined8 local_158;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 *local_58;
  undefined4 local_50;
  char local_41;
  undefined4 *local_40;
  undefined4 local_38;
  
  uStack_68 = param_2[1];
  local_70 = *param_2;
  FUN_0088cb08(&local_58,&local_70);
  if (local_41 == '\0') {
    pcVar2 = (code *)*local_58;
    *(undefined4 *)(param_1 + 1) = local_50;
    *param_1 = &PTR_LAB_013c6c90;
    (*pcVar2)(&local_58);
    return;
  }
  uVar1 = __cxa_allocate_exception(0xf8);
  local_188 = "Could not create %{} from string \'%{}\'";
  local_180 = 0x26;
                    /* try { // try from 0088802c to 00888043 has its CatchHandler @ 008880e0 */
  FUN_0067d0ac(&local_178,&local_188,&Softphone::IPC::DevicePerformanceProfile::typeName,param_2);
  local_40 = &DAT_002bc31a;
  if (local_178 != (undefined4 *)0x0) {
    local_40 = local_178;
  }
  local_38 = local_170;
                    /* try { // try from 00888064 to 0088806f has its CatchHandler @ 008880d0 */
  FUN_0107f418(&local_168,&local_40);
  local_158 = 0x800000004b;
  local_168 = &PTR_FUN_013aab10;
  pcStack_160 = "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/IPCTypes.h";
  FUN_0065e598(uVar1,&local_168);
                    /* try { // try from 008880a0 to 008880b7 has its CatchHandler @ 008880b8 */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar1,&PTR_PTR_013aaae8,FUN_0065e6a0);
}

