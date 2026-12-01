// rea decompile_all
// name: FUN_012be248
// address: 0x12be248
// body: available
// range: 0x12be248-0x12be667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12be664 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012be248(undefined8 *param_1,undefined8 param_2)

{
  int *__s1;
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  char *local_1b8;
  undefined4 local_1b0;
  undefined1 *local_1a8;
  undefined4 local_1a0;
  undefined *local_198;
  undefined4 local_190;
  char *local_188;
  undefined4 local_180;
  undefined1 auStack_178 [16];
  undefined *local_168;
  undefined4 local_160 [2];
  undefined8 auStack_158 [31];
  undefined1 *local_60;
  undefined4 local_58;
  undefined *local_50;
  undefined4 local_48;
  int *local_40;
  uint local_38;
  
  FUN_012be0d4(&local_40,&DAT_014a1310,param_2);
  if ((local_38 == 0) || ((char)*local_40 == '[')) {
    local_50 = &DAT_00271aca;
    local_60 = &DAT_0027266e;
    local_48 = 1;
    local_58 = 1;
                    /* try { // try from 012be2b0 to 012be2bf has its CatchHandler @ 012be6d0 */
    FUN_0121d5e4(&local_40,&local_50,&local_60);
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = (undefined1 *)((long)param_1 + 0xc);
    FUN_0121c688(param_1,&local_40);
  }
  else {
    iVar1 = FUN_0121de88(&local_40,0x2e,0);
    if (iVar1 == 0x7fffffff) {
      __s1 = &DAT_002bc31a;
      if (local_40 != (int *)0x0) {
        __s1 = local_40;
      }
      switch(local_38) {
      case 3:
        if ((short)*__s1 != 0x6e69 || *(char *)((long)__s1 + 2) != 't')
        goto switchD_012be34c_default;
        local_160[0] = 1;
        local_168 = &DAT_0029b23d;
                    /* try { // try from 012be384 to 012be38f has its CatchHandler @ 012be680 */
        FUN_0121c414(param_1,&local_168);
        break;
      case 4:
        if (*__s1 == 0x64696f76) {
          local_160[0] = 1;
          local_168 = &DAT_002a1758;
                    /* try { // try from 012be584 to 012be58f has its CatchHandler @ 012be674 */
          FUN_0121c414(param_1,&local_168);
        }
        else if (*__s1 == 0x72616863) {
          local_160[0] = 1;
          local_168 = &DAT_0027d1fc;
                    /* try { // try from 012be5a8 to 012be5b3 has its CatchHandler @ 012be66c */
          FUN_0121c414(param_1,&local_168);
        }
        else if (*__s1 == 0x65747962) {
          local_160[0] = 1;
          local_168 = &DAT_0026effb;
                    /* try { // try from 012be5cc to 012be5d7 has its CatchHandler @ 012be668 */
          FUN_0121c414(param_1,&local_168);
        }
        else {
          if (*__s1 != 0x676e6f6c) goto switchD_012be34c_default;
          local_160[0] = 1;
          local_168 = &DAT_002b3404;
                    /* try { // try from 012be53c to 012be547 has its CatchHandler @ 012be670 */
          FUN_0121c414(param_1,&local_168);
        }
        break;
      case 5:
        if (*__s1 == 0x726f6873 && (char)__s1[1] == 't') {
          local_160[0] = 1;
          local_168 = &DAT_002749c9;
                    /* try { // try from 012be560 to 012be56b has its CatchHandler @ 012be678 */
          FUN_0121c414(param_1,&local_168);
        }
        else {
          if (*__s1 != 0x616f6c66 || (char)__s1[1] != 't') goto switchD_012be34c_default;
          local_160[0] = 1;
          local_168 = &DAT_00295820;
                    /* try { // try from 012be494 to 012be49f has its CatchHandler @ 012be67c */
          FUN_0121c414(param_1,&local_168);
        }
        break;
      case 6:
        iVar1 = memcmp(__s1,"double",(ulong)local_38);
        if (iVar1 != 0) goto switchD_012be34c_default;
        local_160[0] = 1;
        local_168 = &DAT_00277e3a;
                    /* try { // try from 012be4c8 to 012be4d3 has its CatchHandler @ 012be684 */
        FUN_0121c414(param_1,&local_168);
        break;
      case 7:
        if (*__s1 != 0x6c6f6f62 || *(int *)((long)__s1 + 3) != 0x6e61656c)
        goto switchD_012be34c_default;
        local_160[0] = 1;
        local_168 = &DAT_0027db01;
                    /* try { // try from 012be42c to 012be437 has its CatchHandler @ 012be688 */
        FUN_0121c414(param_1,&local_168);
        break;
      default:
switchD_012be34c_default:
        uVar2 = __cxa_allocate_exception(0x108);
        local_188 = "Unknown primitive type %{}";
        local_180 = 0x1a;
                    /* try { // try from 012be5fc to 012be60b has its CatchHandler @ 012be6b8 */
        FUN_00652d10(auStack_178,&local_188,&local_40);
                    /* try { // try from 012be60c to 012be61b has its CatchHandler @ 012be6a8 */
        FUN_012be6e4(&local_168,auStack_178);
        lVar3 = *(long *)(local_168 + -0x18);
        *(char **)((long)local_160 + lVar3) =
             "/builds/master/acrobits/ali/src/JNI/java/lang/Class.cpp";
        *(undefined8 *)((long)auStack_158 + lVar3) = 0x7900000037;
                    /* try { // try from 012be640 to 012be667 has its CatchHandler @ 012be68c */
        FUN_012be788(uVar2,&local_168);
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar2,&PTR_PTR_013fb7a8,FUN_012be88c);
      }
    }
    else {
      local_198 = &DAT_00271aca;
      local_1a8 = &DAT_0027266e;
      local_190 = 1;
      local_1a0 = 1;
                    /* try { // try from 012be3b8 to 012be3c7 has its CatchHandler @ 012be6cc */
      FUN_0121d5e4(&local_40,&local_198,&local_1a8);
      local_1b0 = 5;
      local_1b8 = "L%{};";
                    /* try { // try from 012be3dc to 012be3eb has its CatchHandler @ 012be6c8 */
      FUN_00652d10(param_1,&local_1b8,&local_40);
    }
  }
  FUN_0121c4d4(&local_40);
  return;
}

