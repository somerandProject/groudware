// rea decompile_all
// name: FUN_01199f18
// address: 0x1199f18
// body: available
// range: 0x1199f18-0x119ae5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1199ff0 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x119a064 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x119a0d8 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x119a14c to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x119a1c0 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x119a234 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x119a2a8 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discove
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_01199f18(int *param_1,undefined1 *param_2)

{
  char *pcVar1;
  undefined1 uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined2 uVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int local_60 [4];
  undefined2 uStack_4e;
  undefined6 uStack_4c;
  char *local_40;
  undefined4 local_38;
  
  uVar2 = *param_2;
  iVar4 = 1;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *param_1 = 1;
  switch(uVar2) {
  case 0:
    iVar5 = 0x79666974;
    uVar10._0_1_ = 'C';
    uVar10._1_1_ = 'l';
    uVar10._2_1_ = 'o';
    uVar10._3_1_ = 's';
    uVar10._4_1_ = 'e';
    uVar10._5_1_ = ' ';
    uVar10._6_1_ = 'N';
    uVar10._7_1_ = 'o';
    goto LAB_0119a8a8;
  default:
    goto switchD_01199f68_caseD_1;
  case 10:
    lVar6 = 0;
    lVar3 = 0;
    *param_1 = 0;
    do {
      if ((int)lVar3 == 0x20) {
        local_60[2] = 0x1c;
        local_60[0] = 0x2acbf7;
        local_60[1] = 0;
                    /* try { // try from 0119ac90 to 0119aca7 has its CatchHandler @ 0119ae80 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      pcVar1 = "Unexpected Message " + lVar6;
      lVar6 = lVar6 + 1;
      *(char *)((long)param_1 + (long)(int)lVar3 + 4) = *pcVar1;
      lVar3 = (long)*param_1 + 1;
      *param_1 = (int)lVar3;
    } while ((int)lVar6 != 0x13);
    if ((int)lVar3 == 0x20) {
      local_60[2] = 0x1c;
      local_60[0] = 0x2acbf7;
      local_60[1] = 0;
                    /* try { // try from 0119a5d8 to 0119a5ef has its CatchHandler @ 0119ae80 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
    }
    break;
  case 0x14:
    lVar6 = 0;
    lVar3 = 0;
    *param_1 = 0;
    do {
      if ((int)lVar3 == 0x20) {
        local_60[2] = 0x1c;
        local_60[0] = 0x2acbf7;
        local_60[1] = 0;
                    /* try { // try from 0119ab5c to 0119ab73 has its CatchHandler @ 0119ae9c */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      pcVar1 = "Bad Record MAC " + lVar6;
      lVar6 = lVar6 + 1;
      *(char *)((long)param_1 + (long)(int)lVar3 + 4) = *pcVar1;
      lVar3 = (long)*param_1 + 1;
      *param_1 = (int)lVar3;
    } while ((int)lVar6 != 0xf);
    if ((int)lVar3 == 0x20) {
      local_60[2] = 0x1c;
      local_60[0] = 0x2acbf7;
      local_60[1] = 0;
                    /* try { // try from 0119a294 to 0119a2ab has its CatchHandler @ 0119ae9c */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
    }
    break;
  case 0x15:
    lVar6 = 0;
    lVar3 = 0;
    *param_1 = 0;
    do {
      if ((int)lVar3 == 0x20) {
        local_60[2] = 0x1c;
        local_60[0] = 0x2acbf7;
        local_60[1] = 0;
                    /* try { // try from 0119ac64 to 0119ac7b has its CatchHandler @ 0119ae84 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      pcVar1 = "Decryption Failed " + lVar6;
      lVar6 = lVar6 + 1;
      *(char *)((long)param_1 + (long)(int)lVar3 + 4) = *pcVar1;
      lVar3 = (long)*param_1 + 1;
      *param_1 = (int)lVar3;
    } while ((int)lVar6 != 0x12);
    if ((int)lVar3 == 0x20) {
      local_60[2] = 0x1c;
      local_60[0] = 0x2acbf7;
      local_60[1] = 0;
                    /* try { // try from 0119a564 to 0119a57b has its CatchHandler @ 0119ae84 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
    }
    break;
  case 0x16:
    lVar6 = 0;
    lVar3 = 0;
    *param_1 = 0;
    do {
      if ((int)lVar3 == 0x20) {
        local_60[2] = 0x1c;
        local_60[0] = 0x2acbf7;
        local_60[1] = 0;
                    /* try { // try from 0119ab88 to 0119ab9f has its CatchHandler @ 0119ae98 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      pcVar1 = "Record Overflow " + lVar6;
      lVar6 = lVar6 + 1;
      *(char *)((long)param_1 + (long)(int)lVar3 + 4) = *pcVar1;
      lVar3 = (long)*param_1 + 1;
      *param_1 = (int)lVar3;
    } while ((int)lVar6 != 0x10);
    if ((int)lVar3 == 0x20) {
      local_60[2] = 0x1c;
      local_60[0] = 0x2acbf7;
      local_60[1] = 0;
                    /* try { // try from 0119a308 to 0119a31f has its CatchHandler @ 0119ae98 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
    }
    break;
  case 0x1e:
    lVar6 = 0;
    lVar3 = 0;
    *param_1 = 0;
    do {
      if ((int)lVar3 == 0x20) {
        local_60[2] = 0x1c;
        local_60[0] = 0x2acbf7;
        local_60[1] = 0;
                    /* try { // try from 0119ac0c to 0119ac23 has its CatchHandler @ 0119ae8c */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      pcVar1 = "Decompression Failure " + lVar6;
      lVar6 = lVar6 + 1;
      *(char *)((long)param_1 + (long)(int)lVar3 + 4) = *pcVar1;
      lVar3 = (long)*param_1 + 1;
      *param_1 = (int)lVar3;
    } while ((int)lVar6 != 0x16);
    if ((int)lVar3 == 0x20) {
      local_60[2] = 0x1c;
      local_60[0] = 0x2acbf7;
      local_60[1] = 0;
                    /* try { // try from 0119a47c to 0119a493 has its CatchHandler @ 0119ae8c */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
    }
    break;
  case 0x28:
    lVar6 = 0;
    lVar3 = 0;
    *param_1 = 0;
    do {
      if ((int)lVar3 == 0x20) {
        local_60[2] = 0x1c;
        local_60[0] = 0x2acbf7;
        local_60[1] = 0;
                    /* try { // try from 0119ace8 to 0119acff has its CatchHandler @ 0119ae78 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      pcVar1 = "Handshake Failure " + lVar6;
      lVar6 = lVar6 + 1;
      *(char *)((long)param_1 + (long)(int)lVar3 + 4) = *pcVar1;
      lVar3 = (long)*param_1 + 1;
      *param_1 = (int)lVar3;
    } while ((int)lVar6 != 0x12);
    if ((int)lVar3 == 0x20) {
      local_60[2] = 0x1c;
      local_60[0] = 0x2acbf7;
      local_60[1] = 0;
                    /* try { // try from 0119a6c0 to 0119a6d7 has its CatchHandler @ 0119ae78 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
    }
    break;
  case 0x29:
    lVar6 = 0;
    lVar3 = 0;
    *param_1 = 0;
    do {
      if ((int)lVar3 == 0x20) {
        local_60[2] = 0x1c;
        local_60[0] = 0x2acbf7;
        local_60[1] = 0;
                    /* try { // try from 0119ad14 to 0119ad2b has its CatchHandler @ 0119ae74 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      pcVar1 = "No Certificate " + lVar6;
      lVar6 = lVar6 + 1;
      *(char *)((long)param_1 + (long)(int)lVar3 + 4) = *pcVar1;
      lVar3 = (long)*param_1 + 1;
      *param_1 = (int)lVar3;
    } while ((int)lVar6 != 0xf);
    if ((int)lVar3 == 0x20) {
      local_60[2] = 0x1c;
      local_60[0] = 0x2acbf7;
      local_60[1] = 0;
                    /* try { // try from 0119a734 to 0119a74b has its CatchHandler @ 0119ae74 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
    }
    break;
  case 0x2a:
    lVar6 = 0;
    lVar3 = 0;
    *param_1 = 0;
    do {
      if ((int)lVar3 == 0x20) {
        local_60[2] = 0x1c;
        local_60[0] = 0x2acbf7;
        local_60[1] = 0;
                    /* try { // try from 0119ad6c to 0119ad83 has its CatchHandler @ 0119ae6c */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      pcVar1 = "Bad Certificate " + lVar6;
      lVar6 = lVar6 + 1;
      *(char *)((long)param_1 + (long)(int)lVar3 + 4) = *pcVar1;
      lVar3 = (long)*param_1 + 1;
      *param_1 = (int)lVar3;
    } while ((int)lVar6 != 0x10);
    if ((int)lVar3 == 0x20) {
      local_60[2] = 0x1c;
      local_60[0] = 0x2acbf7;
      local_60[1] = 0;
                    /* try { // try from 0119a854 to 0119a86b has its CatchHandler @ 0119ae6c */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
    }
    break;
  case 0x2b:
    lVar6 = 0;
    lVar3 = 0;
    *param_1 = 0;
    do {
      if ((int)lVar3 == 0x20) {
        local_60[2] = 0x1c;
        local_60[0] = 0x2acbf7;
        local_60[1] = 0;
                    /* try { // try from 0119ad40 to 0119ad57 has its CatchHandler @ 0119ae70 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      pcVar1 = "Unsupported Certificate " + lVar6;
      lVar6 = lVar6 + 1;
      *(char *)((long)param_1 + (long)(int)lVar3 + 4) = *pcVar1;
      lVar3 = (long)*param_1 + 1;
      *param_1 = (int)lVar3;
    } while ((int)lVar6 != 0x18);
    if ((int)lVar3 == 0x20) {
      local_60[2] = 0x1c;
      local_60[0] = 0x2acbf7;
      local_60[1] = 0;
                    /* try { // try from 0119a7e0 to 0119a7f7 has its CatchHandler @ 0119ae70 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
    }
    break;
  case 0x2c:
    lVar6 = 0;
    lVar3 = 0;
    *param_1 = 0;
    do {
      if ((int)lVar3 == 0x20) {
        local_60[2] = 0x1c;
        local_60[0] = 0x2acbf7;
        local_60[1] = 0;
                    /* try { // try from 0119ab30 to 0119ab47 has its CatchHandler @ 0119aea0 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      pcVar1 = "Certificate Revoked " + lVar6;
      lVar6 = lVar6 + 1;
      *(char *)((long)param_1 + (long)(int)lVar3 + 4) = *pcVar1;
      lVar3 = (long)*param_1 + 1;
      *param_1 = (int)lVar3;
    } while ((int)lVar6 != 0x14);
    if ((int)lVar3 == 0x20) {
      local_60[2] = 0x1c;
      local_60[0] = 0x2acbf7;
      local_60[1] = 0;
                    /* try { // try from 0119a220 to 0119a237 has its CatchHandler @ 0119aea0 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
    }
    break;
  case 0x2d:
    lVar6 = 0;
    lVar3 = 0;
    *param_1 = 0;
    do {
      if ((int)lVar3 == 0x20) {
        local_60[2] = 0x1c;
        local_60[0] = 0x2acbf7;
        local_60[1] = 0;
                    /* try { // try from 0119ac38 to 0119ac4f has its CatchHandler @ 0119ae88 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      pcVar1 = "Certificate Expired " + lVar6;
      lVar6 = lVar6 + 1;
      *(char *)((long)param_1 + (long)(int)lVar3 + 4) = *pcVar1;
      lVar3 = (long)*param_1 + 1;
      *param_1 = (int)lVar3;
    } while ((int)lVar6 != 0x14);
    if ((int)lVar3 == 0x20) {
      local_60[2] = 0x1c;
      local_60[0] = 0x2acbf7;
      local_60[1] = 0;
                    /* try { // try from 0119a4f0 to 0119a507 has its CatchHandler @ 0119ae88 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
    }
    break;
  case 0x2e:
    lVar6 = 0;
    lVar3 = 0;
    *param_1 = 0;
    do {
      if ((int)lVar3 == 0x20) {
        local_60[2] = 0x1c;
        local_60[0] = 0x2acbf7;
        local_60[1] = 0;
                    /* try { // try from 0119abb4 to 0119abcb has its CatchHandler @ 0119ae94 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      pcVar1 = "Certificate Unknown " + lVar6;
      lVar6 = lVar6 + 1;
      *(char *)((long)param_1 + (long)(int)lVar3 + 4) = *pcVar1;
      lVar3 = (long)*param_1 + 1;
      *param_1 = (int)lVar3;
    } while ((int)lVar6 != 0x14);
    if ((int)lVar3 == 0x20) {
      local_60[2] = 0x1c;
      local_60[0] = 0x2acbf7;
      local_60[1] = 0;
                    /* try { // try from 0119a394 to 0119a3ab has its CatchHandler @ 0119ae94 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
    }
    break;
  case 0x2f:
    lVar6 = 0;
    lVar3 = 0;
    *param_1 = 0;
    do {
      if ((int)lVar3 == 0x20) {
        local_60[2] = 0x1c;
        local_60[0] = 0x2acbf7;
        local_60[1] = 0;
                    /* try { // try from 0119aaac to 0119aac3 has its CatchHandler @ 0119aeac */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      pcVar1 = "Illegal Parameter " + lVar6;
      lVar6 = lVar6 + 1;
      *(char *)((long)param_1 + (long)(int)lVar3 + 4) = *pcVar1;
      lVar3 = (long)*param_1 + 1;
      *param_1 = (int)lVar3;
    } while ((int)lVar6 != 0x12);
    if ((int)lVar3 == 0x20) {
      local_60[2] = 0x1c;
      local_60[0] = 0x2acbf7;
      local_60[1] = 0;
                    /* try { // try from 0119a0c4 to 0119a0db has its CatchHandler @ 0119aeac */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
    }
    break;
  case 0x30:
    iVar4 = 0xc;
    param_1[3] = 0x204143;
    *(undefined8 *)(param_1 + 1) = 0x206e776f6e6b6e55;
    goto LAB_0119a918;
  case 0x31:
    iVar4 = 0x65696e65;
    uVar7 = 0x2064;
    uVar9._0_1_ = 'A';
    uVar9._1_1_ = 'c';
    uVar9._2_1_ = 'c';
    uVar9._3_1_ = 'e';
    uVar9._4_1_ = 's';
    uVar9._5_1_ = 's';
    uVar9._6_1_ = ' ';
    uVar9._7_1_ = 'D';
    goto LAB_0119a880;
  case 0x32:
    iVar5 = 0x726f7272;
    uVar10._0_1_ = 'D';
    uVar10._1_1_ = 'e';
    uVar10._2_1_ = 'c';
    uVar10._3_1_ = 'o';
    uVar10._4_1_ = 'd';
    uVar10._5_1_ = 'e';
    uVar10._6_1_ = ' ';
    uVar10._7_1_ = 'E';
LAB_0119a8a8:
    iVar4 = 0xe;
    param_1[3] = iVar5;
    *(undefined8 *)(param_1 + 1) = uVar10;
    *(undefined2 *)(param_1 + 4) = 0x20;
    goto LAB_0119a918;
  case 0x33:
    iVar4 = 0x6f727245;
    uVar7 = 0x2072;
    uVar9._0_1_ = 'D';
    uVar9._1_1_ = 'e';
    uVar9._2_1_ = 'c';
    uVar9._3_1_ = 'r';
    uVar9._4_1_ = 'y';
    uVar9._5_1_ = 'p';
    uVar9._6_1_ = 't';
    uVar9._7_1_ = ' ';
    goto LAB_0119a880;
  case 0x3c:
    lVar6 = 0;
    lVar3 = 0;
    *param_1 = 0;
    do {
      if ((int)lVar3 == 0x20) {
        local_60[2] = 0x1c;
        local_60[0] = 0x2acbf7;
        local_60[1] = 0;
                    /* try { // try from 0119aa54 to 0119aa6b has its CatchHandler @ 0119aeb4 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      pcVar1 = "Export Restriction " + lVar6;
      lVar6 = lVar6 + 1;
      *(char *)((long)param_1 + (long)(int)lVar3 + 4) = *pcVar1;
      lVar3 = (long)*param_1 + 1;
      *param_1 = (int)lVar3;
    } while ((int)lVar6 != 0x13);
    if ((int)lVar3 == 0x20) {
      local_60[2] = 0x1c;
      local_60[0] = 0x2acbf7;
      local_60[1] = 0;
                    /* try { // try from 01199fdc to 01199ff3 has its CatchHandler @ 0119aeb4 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
    }
    break;
  case 0x46:
    lVar6 = 0;
    lVar3 = 0;
    *param_1 = 0;
    do {
      if ((int)lVar3 == 0x20) {
        local_60[2] = 0x1c;
        local_60[0] = 0x2acbf7;
        local_60[1] = 0;
                    /* try { // try from 0119abe0 to 0119abf7 has its CatchHandler @ 0119ae90 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      pcVar1 = "Protocol Version " + lVar6;
      lVar6 = lVar6 + 1;
      *(char *)((long)param_1 + (long)(int)lVar3 + 4) = *pcVar1;
      lVar3 = (long)*param_1 + 1;
      *param_1 = (int)lVar3;
    } while ((int)lVar6 != 0x11);
    if ((int)lVar3 == 0x20) {
      local_60[2] = 0x1c;
      local_60[0] = 0x2acbf7;
      local_60[1] = 0;
                    /* try { // try from 0119a408 to 0119a41f has its CatchHandler @ 0119ae90 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
    }
    break;
  case 0x47:
    lVar6 = 0;
    lVar3 = 0;
    *param_1 = 0;
    do {
      if ((int)lVar3 == 0x20) {
        local_60[2] = 0x1c;
        local_60[0] = 0x2acbf7;
        local_60[1] = 0;
                    /* try { // try from 0119ad98 to 0119adaf has its CatchHandler @ 0119ae68 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      pcVar1 = "Insufficient Security " + lVar6;
      lVar6 = lVar6 + 1;
      *(char *)((long)param_1 + (long)(int)lVar3 + 4) = *pcVar1;
      lVar3 = (long)*param_1 + 1;
      *param_1 = (int)lVar3;
    } while ((int)lVar6 != 0x16);
    if ((int)lVar3 == 0x20) {
      local_60[2] = 0x1c;
      local_60[0] = 0x2acbf7;
      local_60[1] = 0;
                    /* try { // try from 0119ae48 to 0119ae5f has its CatchHandler @ 0119ae68 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
    }
    break;
  case 0x50:
    lVar6 = 0;
    lVar3 = 0;
    *param_1 = 0;
    do {
      if ((int)lVar3 == 0x20) {
        local_60[2] = 0x1c;
        local_60[0] = 0x2acbf7;
        local_60[1] = 0;
                    /* try { // try from 0119aa80 to 0119aa97 has its CatchHandler @ 0119aeb0 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      pcVar1 = "Internal Error " + lVar6;
      lVar6 = lVar6 + 1;
      *(char *)((long)param_1 + (long)(int)lVar3 + 4) = *pcVar1;
      lVar3 = (long)*param_1 + 1;
      *param_1 = (int)lVar3;
    } while ((int)lVar6 != 0xf);
    if ((int)lVar3 == 0x20) {
      local_60[2] = 0x1c;
      local_60[0] = 0x2acbf7;
      local_60[1] = 0;
                    /* try { // try from 0119a050 to 0119a067 has its CatchHandler @ 0119aeb0 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
    }
    break;
  case 0x5a:
    iVar4 = 0x656c6563;
    uVar7 = 0x2064;
    uVar9._0_1_ = 'U';
    uVar9._1_1_ = 's';
    uVar9._2_1_ = 'e';
    uVar9._3_1_ = 'r';
    uVar9._4_1_ = ' ';
    uVar9._5_1_ = 'C';
    uVar9._6_1_ = 'a';
    uVar9._7_1_ = 'n';
LAB_0119a880:
    param_1[3] = iVar4;
    iVar4 = 0xf;
    *(undefined2 *)(param_1 + 4) = uVar7;
    *(undefined8 *)(param_1 + 1) = uVar9;
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    goto LAB_0119a918;
  case 100:
    lVar6 = 0;
    lVar3 = 0;
    *param_1 = 0;
    do {
      if ((int)lVar3 == 0x20) {
        local_60[2] = 0x1c;
        local_60[0] = 0x2acbf7;
        local_60[1] = 0;
                    /* try { // try from 0119ab04 to 0119ab1b has its CatchHandler @ 0119aea4 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      pcVar1 = "No Renegotiation " + lVar6;
      lVar6 = lVar6 + 1;
      *(char *)((long)param_1 + (long)(int)lVar3 + 4) = *pcVar1;
      lVar3 = (long)*param_1 + 1;
      *param_1 = (int)lVar3;
    } while ((int)lVar6 != 0x11);
    if ((int)lVar3 == 0x20) {
      local_60[2] = 0x1c;
      local_60[0] = 0x2acbf7;
      local_60[1] = 0;
                    /* try { // try from 0119a1ac to 0119a1c3 has its CatchHandler @ 0119aea4 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
    }
    break;
  case 0x6e:
    lVar6 = 0;
    lVar3 = 0;
    *param_1 = 0;
    do {
      if ((int)lVar3 == 0x20) {
        local_60[2] = 0x1c;
        local_60[0] = 0x2acbf7;
        local_60[1] = 0;
                    /* try { // try from 0119acbc to 0119acd3 has its CatchHandler @ 0119ae7c */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      pcVar1 = "Unsupported Extension " + lVar6;
      lVar6 = lVar6 + 1;
      *(char *)((long)param_1 + (long)(int)lVar3 + 4) = *pcVar1;
      lVar3 = (long)*param_1 + 1;
      *param_1 = (int)lVar3;
    } while ((int)lVar6 != 0x16);
    if ((int)lVar3 == 0x20) {
      local_60[2] = 0x1c;
      local_60[0] = 0x2acbf7;
      local_60[1] = 0;
                    /* try { // try from 0119a64c to 0119a663 has its CatchHandler @ 0119ae7c */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
    }
    break;
  case 0x78:
    lVar6 = 0;
    lVar3 = 0;
    *param_1 = 0;
    do {
      if ((int)lVar3 == 0x20) {
        local_60[2] = 0x1c;
        local_60[0] = 0x2acbf7;
        local_60[1] = 0;
                    /* try { // try from 0119aad8 to 0119aaef has its CatchHandler @ 0119aea8 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      pcVar1 = "No Application Protocol " + lVar6;
      lVar6 = lVar6 + 1;
      *(char *)((long)param_1 + (long)(int)lVar3 + 4) = *pcVar1;
      lVar3 = (long)*param_1 + 1;
      *param_1 = (int)lVar3;
    } while ((int)lVar6 != 0x18);
    if ((int)lVar3 == 0x20) {
      local_60[2] = 0x1c;
      local_60[0] = 0x2acbf7;
      local_60[1] = 0;
                    /* try { // try from 0119a138 to 0119a14f has its CatchHandler @ 0119aea8 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
    }
  }
  *(undefined1 *)((long)param_1 + lVar3 + 4) = 0;
  iVar4 = *param_1 + 1;
LAB_0119a918:
  *param_1 = iVar4;
switchD_01199f68_caseD_1:
  *(undefined1 *)((long)param_1 + (long)iVar4 + 3) = 0x28;
  if (*param_1 == 0x20) {
    local_60[2] = 0x1c;
    local_60[0] = 0x2acbf7;
    local_60[1] = 0;
                    /* try { // try from 0119adc4 to 0119addb has its CatchHandler @ 0119ae64 */
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
  }
  stack0xffffffffffffffac = 0;
  local_60[1] = 0;
  local_60[2] = 0;
  *(undefined1 *)((long)param_1 + (long)*param_1 + 4) = 0;
  uStack_4e = 0;
  uStack_4c = 0;
  local_60[0] = 1;
  *param_1 = *param_1 + 1;
                    /* try { // try from 0119a960 to 0119a967 has its CatchHandler @ 0119ae60 */
  FUN_0104f968(local_60);
  iVar4 = 0x20 - *param_1;
  if (local_60[0] + -1 <= iVar4) {
    iVar4 = local_60[0] + -1;
  }
  iVar5 = *param_1 + -1;
  *param_1 = iVar5;
  if (iVar4 != 0) {
    puVar8 = (undefined1 *)((ulong)local_60 | 4);
    do {
      if (iVar5 == 0x20) {
        local_38 = 0x1c;
        local_40 = "Requested capacity too large";
                    /* try { // try from 0119aa28 to 0119aa3f has its CatchHandler @ 0119aeb8 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      iVar4 = iVar4 + -1;
      *(undefined1 *)((long)param_1 + (long)iVar5 + 4) = *puVar8;
      iVar5 = *param_1 + 1;
      *param_1 = iVar5;
      puVar8 = puVar8 + 1;
    } while (iVar4 != 0);
  }
  if (iVar5 == 0x20) {
    local_38 = 0x1c;
    local_40 = "Requested capacity too large";
                    /* try { // try from 0119adf0 to 0119ae33 has its CatchHandler @ 0119aeb8 */
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
  }
  *(undefined1 *)((long)param_1 + (long)iVar5 + 4) = 0;
  iVar4 = *param_1;
  *param_1 = iVar4 + 1;
  *(undefined1 *)((long)param_1 + (long)iVar4 + 4) = 0x29;
  if (*param_1 == 0x20) {
    local_38 = 0x1c;
    local_40 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
  }
  *(undefined1 *)((long)param_1 + (long)*param_1 + 4) = 0;
  *param_1 = *param_1 + 1;
  return;
}

