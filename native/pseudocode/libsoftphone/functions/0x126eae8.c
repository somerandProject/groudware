// rea decompile_all
// name: FUN_0126eae8
// address: 0x126eae8
// body: available
// range: 0x126eae8-0x126eeef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x126eeec to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_0126eae8(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4,
                 undefined8 param_5,undefined8 *param_6,long param_7,long param_8)

{
  uint uVar1;
  long *plVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  char *pcVar6;
  long lVar7;
  char *pcVar8;
  ulong uVar9;
  char *pcVar10;
  ulong uVar11;
  long local_198;
  undefined8 auStack_190 [32];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  param_1[2] = param_3;
  *(undefined1 *)(param_1 + 3) = param_4;
  *param_1 = &PTR_FUN_013f77f8;
  param_1[1] = param_2;
  uStack_78 = param_6[1];
  local_80 = *param_6;
  FUN_0126efc0((long)param_1 + 0x19,&local_80);
  uStack_88 = param_6[1];
  local_90 = *param_6;
                    /* try { // try from 0126eb58 to 0126eb63 has its CatchHandler @ 0126ef98 */
  FUN_0126efc0((long)param_1 + 0x31,&local_90);
  param_1[10] = &PTR_FUN_013b05f8;
  param_1[0xb] = 0;
  param_1[0x11] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  *(undefined8 *)((long)param_1 + 0x7f) = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  plVar2 = *(long **)(param_7 + 0x28);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 0126eb9c to 0126eba3 has its CatchHandler @ 0126ef18 */
    uVar3 = (**(code **)(*plVar2 + 0x10))(plVar2,param_1 + 0xc);
    param_1[0x11] = uVar3;
    *(undefined8 *)(param_7 + 0x28) = 0;
  }
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  *(undefined8 *)((long)param_1 + 0xaf) = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  plVar2 = *(long **)(param_8 + 0x28);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 0126ebd4 to 0126ebdb has its CatchHandler @ 0126ef10 */
    uVar3 = (**(code **)(*plVar2 + 0x10))(plVar2,param_1 + 0x12);
    param_1[0x17] = uVar3;
    *(undefined8 *)(param_8 + 0x28) = 0;
  }
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  uVar3 = DAT_0149bb20;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1e] = param_5;
  param_1[0x1f] = uVar3;
  if (*(char *)(param_1 + 6) == '\0') {
    uVar1 = *(uint *)(param_1 + 5);
    uVar4 = (ulong)(int)uVar1;
    if (uVar1 != 0) {
      pcVar8 = (char *)param_1[4];
      pcVar6 = pcVar8;
      if (7 < uVar1) {
        uVar9 = uVar4 & 0xfffffffffffffff8;
        pcVar6 = pcVar8 + uVar9;
        pcVar10 = pcVar8 + 3;
        uVar11 = uVar9;
        do {
          uVar3 = *(undefined8 *)(pcVar10 + -3);
          if ((char)uVar3 == '$') {
            pcVar10[-3] = '.';
          }
          if ((char)((ulong)uVar3 >> 8) == '$') {
            pcVar10[-2] = '.';
          }
          if ((char)((ulong)uVar3 >> 0x10) == '$') {
            pcVar10[-1] = '.';
          }
          if ((char)((ulong)uVar3 >> 0x18) == '$') {
            *pcVar10 = '.';
          }
          if ((char)((ulong)uVar3 >> 0x20) == '$') {
            pcVar10[1] = '.';
          }
          if ((char)((ulong)uVar3 >> 0x28) == '$') {
            pcVar10[2] = '.';
          }
          if ((char)((ulong)uVar3 >> 0x30) == '$') {
            pcVar10[3] = '.';
          }
          if ((char)((ulong)uVar3 >> 0x38) == '$') {
            pcVar10[4] = '.';
          }
          uVar11 = uVar11 - 8;
          pcVar10 = pcVar10 + 8;
        } while (uVar11 != 0);
        if (uVar9 == uVar4) goto LAB_0126ec14;
      }
      do {
        if (*pcVar6 == '$') {
          *pcVar6 = '.';
        }
        pcVar6 = pcVar6 + 1;
      } while (pcVar6 != pcVar8 + uVar4);
    }
  }
LAB_0126ec14:
  if (*(char *)(param_1 + 9) == '\0') {
    uVar1 = *(uint *)(param_1 + 8);
    uVar4 = (ulong)(int)uVar1;
    if (uVar1 != 0) {
      pcVar8 = (char *)param_1[7];
      pcVar6 = pcVar8;
      if (7 < uVar1) {
        uVar9 = uVar4 & 0xfffffffffffffff8;
        pcVar6 = pcVar8 + uVar9;
        pcVar10 = pcVar8 + 3;
        uVar11 = uVar9;
        do {
          uVar3 = *(undefined8 *)(pcVar10 + -3);
          if ((char)uVar3 == '.') {
            pcVar10[-3] = '/';
          }
          if ((char)((ulong)uVar3 >> 8) == '.') {
            pcVar10[-2] = '/';
          }
          if ((char)((ulong)uVar3 >> 0x10) == '.') {
            pcVar10[-1] = '/';
          }
          if ((char)((ulong)uVar3 >> 0x18) == '.') {
            *pcVar10 = '/';
          }
          if ((char)((ulong)uVar3 >> 0x20) == '.') {
            pcVar10[1] = '/';
          }
          if ((char)((ulong)uVar3 >> 0x28) == '.') {
            pcVar10[2] = '/';
          }
          if ((char)((ulong)uVar3 >> 0x30) == '.') {
            pcVar10[3] = '/';
          }
          if ((char)((ulong)uVar3 >> 0x38) == '.') {
            pcVar10[4] = '/';
          }
          uVar11 = uVar11 - 8;
          pcVar10 = pcVar10 + 8;
        } while (uVar11 != 0);
        if (uVar9 == uVar4) goto LAB_0126ec1c;
      }
      do {
        if (*pcVar6 == '.') {
          *pcVar6 = '/';
        }
        pcVar6 = pcVar6 + 1;
      } while (pcVar6 != pcVar8 + uVar4);
    }
  }
LAB_0126ec1c:
                    /* try { // try from 0126ec1c to 0126ec1f has its CatchHandler @ 0126ef30 */
  uVar4 = FUN_012757cc();
  if ((uVar4 & 1) != 0) {
    uVar3 = __cxa_allocate_exception(0x108);
                    /* try { // try from 0126ee94 to 0126eeab has its CatchHandler @ 0126ef20 */
    uVar5 = FUN_0064d36c(param_1);
    FUN_0126f084(&local_198,uVar5);
    lVar7 = *(long *)(local_198 + -0x18);
    *(char **)((long)auStack_190 + lVar7) = "/builds/master/acrobits/ali/src/JNI/ali_jni_class.cpp";
    *(undefined8 *)((long)auStack_190 + lVar7 + 8) = 0x5300000035;
                    /* try { // try from 0126eecc to 0126eed7 has its CatchHandler @ 0126ef00 */
    FUN_0126f130(uVar3,&local_198);
                    /* try { // try from 0126eed8 to 0126eeef has its CatchHandler @ 0126eef0 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar3,&PTR_PTR_013f7850,FUN_0126f234);
  }
  DAT_0149bb20 = param_1;
  return;
}

