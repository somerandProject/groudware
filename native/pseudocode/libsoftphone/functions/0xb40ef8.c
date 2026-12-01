// rea decompile_all
// name: FUN_00b40ef8
// address: 0xb40ef8
// body: available
// range: 0xb40ef8-0xb41113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb41110 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b40ef8(long param_1,undefined8 *param_2,long *param_3)

{
  long *plVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  int iVar5;
  ulong uVar6;
  char *local_78;
  undefined4 local_70;
  long *local_68;
  int local_60;
  long *local_58;
  int iStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  long *local_40;
  uint uStack_38;
  undefined4 uStack_34;
  
  local_40 = (long *)*param_2;
  uStack_38 = *(undefined4 *)(param_2 + 1);
  FUN_0121c414(param_1,&local_40);
  *(undefined1 *)(param_1 + 0x1c) = 0;
  puVar4 = (undefined8 *)(param_1 + 0x10);
  *puVar4 = (undefined1 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  uVar2 = *(uint *)(param_3 + 1);
  local_40 = (long *)*param_3;
  if (uVar2 == 0) {
    uVar6 = 0;
LAB_00b40f74:
    iVar5 = (int)uVar6;
    if (iVar5 < (int)uVar2) {
      _uStack_38 = CONCAT44(uStack_34,iVar5);
                    /* try { // try from 00b40f84 to 00b40f8f has its CatchHandler @ 00b41148 */
      FUN_0121cc9c(puVar4,&local_40);
      plVar1 = (long *)(*param_3 + (long)(iVar5 + 1));
      iVar5 = (int)param_3[1] - (iVar5 + 1);
      if ((iVar5 != 7) ||
         (uVar3 = 0, (int)*plVar1 != 0x65686e69 || *(int *)((long)plVar1 + 3) != 0x74697265)) {
        uStack_34 = uStack_4c;
        local_48 = 0;
                    /* try { // try from 00b40ff0 to 00b41007 has its CatchHandler @ 00b41144 */
        local_68 = plVar1;
        local_60 = iVar5;
        local_58 = plVar1;
        iStack_50 = iVar5;
        local_40 = plVar1;
        uStack_38 = iVar5;
        uVar6 = FUN_01051e1c(&local_48,0xffffffff80000000,0x7fffffff,&local_40,&local_58);
        if (((uVar6 & 1) == 0) || (iStack_50 != 0)) {
          if ((iVar5 != 8) || (*plVar1 != 0x72616c75676e6973)) {
            puVar4 = (undefined8 *)__cxa_allocate_exception(0x110);
            local_78 = "Could not parse placeholder count: %{}";
            local_70 = 0x26;
                    /* try { // try from 00b4109c to 00b410ab has its CatchHandler @ 00b41134 */
            FUN_006ea124(&local_58,&local_78,&local_68);
            local_40 = (long *)&DAT_002bc31a;
            if (local_58 != (long *)0x0) {
              local_40 = local_58;
            }
            _uStack_38 = CONCAT44(uStack_34,iStack_50);
                    /* try { // try from 00b410cc to 00b410d7 has its CatchHandler @ 00b41124 */
            FUN_0107f418(puVar4,&local_40);
            puVar4[0x20] = 0;
            puVar4[0x1f] = 0;
            *(undefined8 *)((long)puVar4 + 0x107) = 0;
            *(undefined1 *)((long)puVar4 + 0x10f) = 1;
            *puVar4 = &PTR_LAB_013d9e38;
                    /* try { // try from 00b410fc to 00b41113 has its CatchHandler @ 00b41114 */
                    /* WARNING: Subroutine does not return */
            __cxa_throw(puVar4,&PTR_PTR_013d9d90,&LAB_008b0b50);
          }
          uVar3 = 2;
        }
        else {
          uVar3 = 1;
          *(int *)(param_1 + 0x24) = (int)local_48;
        }
      }
      *(undefined4 *)(param_1 + 0x20) = uVar3;
      return;
    }
  }
  else {
    uVar6 = 0;
    do {
      if (*(char *)((long)local_40 + uVar6) == '|') goto LAB_00b40f74;
      uVar6 = uVar6 + 1;
    } while (uVar2 != uVar6);
  }
  _uStack_38 = CONCAT44(uStack_34,uVar2);
                    /* try { // try from 00b4104c to 00b41057 has its CatchHandler @ 00b41148 */
  FUN_0121cc9c(puVar4,&local_40);
  return;
}

