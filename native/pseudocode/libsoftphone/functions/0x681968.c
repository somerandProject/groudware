// rea decompile_all
// name: FUN_00681968
// address: 0x681968
// body: available
// range: 0x681968-0x681d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x681cdc to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00681968(undefined8 *param_1,long *param_2)

{
  int iVar1;
  ulong uVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined1 auStack_160 [16];
  long local_150;
  undefined8 auStack_148 [33];
  char *local_40;
  undefined4 local_38;
  
  uVar2 = FUN_0127a670((long)param_2 + *(long *)(*param_2 + -0x18),
                       (long)&DAT_01427ca0 + *(long *)(DAT_01427ca0 + -0x18));
  if ((uVar2 & 1) == 0) {
    uVar2 = FUN_0127a670((long)param_2 + *(long *)(*param_2 + -0x18),
                         (long)&DAT_01427ce0 + *(long *)(DAT_01427ce0 + -0x18));
    if ((uVar2 & 1) == 0) {
      uVar2 = FUN_0127a670((long)param_2 + *(long *)(*param_2 + -0x18),
                           (long)&DAT_01427d20 + *(long *)(DAT_01427d20 + -0x18));
      if ((uVar2 & 1) == 0) {
        uVar2 = FUN_0127a670((long)param_2 + *(long *)(*param_2 + -0x18),
                             (long)&DAT_01427d60 + *(long *)(DAT_01427d60 + -0x18));
        if ((uVar2 & 1) == 0) {
          uVar2 = FUN_0127a670((long)param_2 + *(long *)(*param_2 + -0x18),
                               (long)&DAT_01427da0 + *(long *)(DAT_01427da0 + -0x18));
          if ((uVar2 & 1) == 0) {
            uVar2 = FUN_0127a670((long)param_2 + *(long *)(*param_2 + -0x18),
                                 (long)&DAT_01427de0 + *(long *)(DAT_01427de0 + -0x18));
            if ((uVar2 & 1) == 0) {
              uVar4 = __cxa_allocate_exception(0x110);
              local_40 = "<unknown>";
              local_38 = 9;
                    /* try { // try from 00681c78 to 00681c83 has its CatchHandler @ 00681d4c */
              FUN_0121c414(auStack_160,&local_40);
                    /* try { // try from 00681c84 to 00681c9b has its CatchHandler @ 00681d3c */
              FUN_0065dff4(&local_150,&DAT_01427b90,auStack_160);
              lVar5 = *(long *)(local_150 + -0x18);
              *(char **)((long)auStack_148 + lVar5) =
                   "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/AudioRoute.cpp"
              ;
              *(undefined8 *)((long)auStack_148 + lVar5 + 8) = 0x380000006f;
              FUN_0065e0ac(uVar4,&local_150);
                    /* try { // try from 00681cc8 to 00681cdf has its CatchHandler @ 00681d20 */
                    /* WARNING: Subroutine does not return */
              __cxa_throw(uVar4,&PTR_PTR_013aa998,FUN_0065e1c0);
            }
            if (((DAT_01427ea8 & 1) != 0) ||
               (iVar1 = __cxa_guard_acquire(&DAT_01427ea8), iVar1 == 0)) {
              puVar7 = (undefined8 *)&DAT_01427ea0;
              goto LAB_00681b18;
            }
            uVar6 = 5;
            puVar7 = &DAT_01427e98;
            DAT_01427e98 = &PTR_LAB_013ad4d0;
            puVar3 = &DAT_01427ea8;
          }
          else {
            if (((DAT_01427e90 & 1) != 0) ||
               (iVar1 = __cxa_guard_acquire(&DAT_01427e90), iVar1 == 0)) {
              puVar7 = (undefined8 *)&DAT_01427e88;
              goto LAB_00681b18;
            }
            uVar6 = 4;
            puVar7 = &DAT_01427e80;
            DAT_01427e80 = &PTR_LAB_013ad4d0;
            puVar3 = &DAT_01427e90;
          }
        }
        else {
          if (((DAT_01427e78 & 1) != 0) || (iVar1 = __cxa_guard_acquire(&DAT_01427e78), iVar1 == 0))
          {
            puVar7 = (undefined8 *)&DAT_01427e70;
            goto LAB_00681b18;
          }
          uVar6 = 3;
          puVar7 = &DAT_01427e68;
          DAT_01427e68 = &PTR_LAB_013ad4d0;
          puVar3 = &DAT_01427e78;
        }
      }
      else {
        if (((DAT_01427e60 & 1) != 0) || (iVar1 = __cxa_guard_acquire(&DAT_01427e60), iVar1 == 0)) {
          puVar7 = (undefined8 *)&DAT_01427e58;
          goto LAB_00681b18;
        }
        uVar6 = 2;
        puVar7 = &DAT_01427e50;
        DAT_01427e50 = &PTR_LAB_013ad4d0;
        puVar3 = &DAT_01427e60;
      }
    }
    else {
      if (((DAT_01427e48 & 1) != 0) || (iVar1 = __cxa_guard_acquire(&DAT_01427e48), iVar1 == 0)) {
        puVar7 = (undefined8 *)&DAT_01427e40;
        goto LAB_00681b18;
      }
      uVar6 = 1;
      puVar7 = &DAT_01427e38;
      DAT_01427e38 = &PTR_LAB_013ad4d0;
      puVar3 = &DAT_01427e48;
    }
    puVar7 = puVar7 + 1;
    *(undefined4 *)puVar7 = uVar6;
  }
  else {
    if (((DAT_01427e30 & 1) != 0) || (iVar1 = __cxa_guard_acquire(&DAT_01427e30), iVar1 == 0)) {
      puVar7 = (undefined8 *)&DAT_01427e28;
      goto LAB_00681b18;
    }
    puVar3 = &DAT_01427e30;
    puVar7 = (undefined8 *)&DAT_01427e28;
    DAT_01427e28 = 0;
    DAT_01427e20 = &PTR_LAB_013ad4d0;
  }
  __cxa_guard_release(puVar3);
LAB_00681b18:
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)puVar7;
  *param_1 = &PTR_LAB_013ad4d0;
  return;
}

