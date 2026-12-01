// rea decompile_all
// name: FUN_01270888
// address: 0x1270888
// body: available
// range: 0x1270888-0x1270c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1270bd8 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1270bec to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1270c18 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01270888(long *param_1,long *param_2)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  uint uVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  void *local_98;
  undefined8 local_90;
  void *local_88;
  undefined8 local_80;
  char *local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (param_1[0xb] == 0) {
                    /* try { // try from 012708e0 to 01270907 has its CatchHandler @ 01270c28 */
    if (((char)param_1[9] != '\0') &&
       ((**(code **)(*param_1 + 0x38))(param_1), (char)param_1[9] != '\0')) {
                    /* try { // try from 01270bc8 to 01270bdb has its CatchHandler @ 01270c28 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x9c0000002e);
    }
    uVar3 = (**(code **)(*param_2 + 0x30))(param_2,param_1[7]);
    bVar1 = (char)param_1[3] != '\0';
    local_78 = (char *)0x0;
    if (bVar1) {
      local_78 = "Failed to find required class";
    }
    local_70 = 0;
    if (bVar1) {
      local_70 = 0x1d;
    }
                    /* try { // try from 01270930 to 0127093b has its CatchHandler @ 01270c20 */
    FUN_0126c7c8(param_1 + 10,uVar3,&local_78,3);
    if (param_1[0xb] == 0) {
                    /* try { // try from 012709d4 to 012709d7 has its CatchHandler @ 01270c28 */
      FUN_0127a70c();
    }
    else {
                    /* try { // try from 01270944 to 0127094b has its CatchHandler @ 01270c28 */
      FUN_01278b90(param_1[0xb],1);
      if ((int)param_1[0x1b] != 0) {
        puVar6 = (undefined8 *)param_1[0x1a];
        lVar8 = (long)(int)param_1[0x1b] << 3;
        do {
                    /* try { // try from 01270968 to 0127096b has its CatchHandler @ 01270c4c */
          (**(code **)(*(long *)*puVar6 + 0x20))();
          puVar6 = puVar6 + 1;
          lVar8 = lVar8 + -8;
        } while (lVar8 != 0);
      }
      if ((int)param_1[0x19] != 0) {
        puVar6 = (undefined8 *)param_1[0x18];
        lVar8 = (long)(int)param_1[0x19] << 3;
        do {
                    /* try { // try from 01270994 to 01270997 has its CatchHandler @ 01270c48 */
          (**(code **)(*(long *)*puVar6 + 0x20))();
          puVar6 = puVar6 + 1;
          lVar8 = lVar8 + -8;
        } while (lVar8 != 0);
      }
      if ((int)param_1[0x1d] != 0) {
        local_88 = (void *)0x0;
        local_80 = 0;
        local_98 = (void *)0x0;
        local_90 = 0;
                    /* try { // try from 012709b4 to 012709bb has its CatchHandler @ 01270c24 */
        FUN_00d3e6a4(&local_88);
        uVar5 = *(uint *)(param_1 + 0x1d);
        if ((int)uVar5 < (int)local_90) {
          local_90 = CONCAT44(local_90._4_4_,uVar5);
        }
        else if ((int)local_90 < (int)uVar5) {
          iVar2 = (int)local_90;
          if ((int)local_90._4_4_ < (int)uVar5) {
            if (0x5555555 < (int)uVar5) {
              local_60 = CONCAT44(local_60._4_4_,0x1c);
              local_68 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
              FUN_0107f68c(&local_68,"/builds/master/acrobits/ali/src/ali_array.h",0x8c10000002b);
            }
                    /* try { // try from 012709fc to 01270a07 has its CatchHandler @ 01270c24 */
            FUN_01273d54(&local_98,uVar5);
            iVar2 = (int)local_90;
          }
          local_90 = CONCAT44(local_90._4_4_,uVar5);
          local_68 = (char *)0x0;
          local_60 = 0;
          local_58 = 0;
          FUN_01273f20((void *)((long)local_98 + (long)iVar2 * 0x18),&local_68,uVar5 - iVar2);
          uVar5 = *(uint *)(param_1 + 0x1d);
        }
        if (uVar5 != 0) {
          uVar9 = 0;
          do {
            plVar7 = *(long **)(param_1[0x1c] + uVar9 * 8);
                    /* try { // try from 01270a58 to 01270a63 has its CatchHandler @ 01270c2c */
            (**(code **)(*plVar7 + 0x10))(&local_68,plVar7);
            lVar8 = uVar9 * 0x10;
            FUN_0121cd54((void *)((long)local_88 + lVar8),&local_68,0,0x7fffffff);
            FUN_0121c4d4(&local_68);
            plVar4 = (long *)((long)local_98 + uVar9 * 0x18);
            uVar9 = uVar9 + 1;
            *plVar4 = plVar7[5];
            plVar4[1] = *(long *)((long)local_88 + lVar8);
            plVar4[2] = plVar7[8];
          } while (uVar9 != uVar5);
        }
        uVar3 = 0;
        if (param_1[0xb] != 0) {
          uVar3 = *(undefined8 *)(param_1[0xb] + 8);
        }
                    /* try { // try from 01270ad8 to 01270aff has its CatchHandler @ 01270c24 */
        iVar2 = (**(code **)(*param_2 + 0x6b8))(param_2,uVar3,local_98,local_90 & 0xffffffff);
        if (((char)param_1[6] != '\0') &&
           ((**(code **)(*param_1 + 0x30))(param_1), (char)param_1[6] != '\0')) {
                    /* try { // try from 01270bdc to 01270c1b has its CatchHandler @ 01270c24 */
                    /* WARNING: Subroutine does not return */
          FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x9c0000002e);
        }
        local_60 = 0x13f00000035;
        local_68 = "/builds/master/acrobits/ali/src/JNI/ali_jni_class.cpp";
                    /* try { // try from 01270b2c to 01270b33 has its CatchHandler @ 01270c1c */
        FUN_01270d04(iVar2 != 0,param_1 + 4,&local_68);
        uVar5 = local_90._4_4_;
        lVar8 = (long)(int)local_90._4_4_;
        local_90 = (ulong)local_90._4_4_ << 0x20;
        if (uVar5 != 0) {
          memset(local_98,0,lVar8 * 0x18);
        }
        if (local_98 != (void *)0x0) {
          operator_delete__(local_98);
        }
        if ((int)local_80 != 0) {
          iVar2 = (int)local_80 + -1;
          local_80 = CONCAT44(local_80._4_4_,iVar2);
          FUN_0121c4d4((void *)((long)local_88 + (long)iVar2 * 0x10));
          for (; iVar2 != 0; iVar2 = iVar2 + -1) {
            lVar8 = (long)(int)local_80;
            local_80._4_4_ = (int)((ulong)local_80 >> 0x20);
            local_80 = CONCAT44(local_80._4_4_,(int)(lVar8 + -1));
            FUN_0121c4d4((void *)((long)local_88 + (lVar8 + -1) * 0x10));
          }
        }
        if (local_80._4_4_ != 0) {
          memset(local_88,0,(long)local_80._4_4_ << 4);
        }
        if (local_88 != (void *)0x0) {
          operator_delete__(local_88);
        }
      }
    }
  }
  return;
}

