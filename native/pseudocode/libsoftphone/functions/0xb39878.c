// rea decompile_all
// name: FUN_00b39878
// address: 0xb39878
// body: available
// range: 0xb39878-0xb39e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb39dd4 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb39e44 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b39878(undefined8 *param_1,long param_2,long param_3,undefined8 *param_4,
                 undefined8 param_5,long param_6,int param_7)

{
  char *pcVar1;
  undefined4 *__s1;
  undefined4 *__s2;
  int iVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  undefined4 uStack_170;
  undefined3 uStack_16c;
  bool local_169;
  undefined4 uStack_168;
  undefined3 uStack_164;
  bool local_161;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined4 local_148;
  undefined3 uStack_144;
  bool local_141;
  char *local_140;
  undefined4 local_138;
  char *local_130;
  undefined4 local_128;
  char *local_120;
  undefined4 local_118;
  char *local_110;
  int local_108;
  int local_104;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  ulong uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined8 local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  char *local_78;
  undefined8 uStack_70;
  
  if (0x32 < param_7) {
    FUN_00b39f20(&local_110,
                 "/builds/master/acrobits/libsoftphone/shared/Translations/Translation.cpp",
                 0x31800000048);
    if (local_110 != (char *)0x0) {
      local_118 = 0x34;
      local_120 = "Exceeded maximum depth while resolving placeholders!";
                    /* try { // try from 00b39dec to 00b39df7 has its CatchHandler @ 00b39ed0 */
      uVar7 = FUN_008b4804(&local_110,&local_120);
      uStack_70 = CONCAT44(uStack_70._4_4_,10);
      local_78 = "resourceId";
      uStack_80 = 3;
      local_88 = &DAT_0029b1fb;
                    /* try { // try from 00b39e24 to 00b39e2f has its CatchHandler @ 00b39e70 */
      FUN_008ad3f0(uVar7,&local_78,&local_88,param_3 + 0x10);
    }
    FUN_0109275c(&local_110);
    puVar8 = (undefined8 *)__cxa_allocate_exception(0x110);
    local_130 = "Maximum depth exceeded at placeholder: %{}";
    local_128 = 0x2a;
                    /* try { // try from 00b39d64 to 00b39d6f has its CatchHandler @ 00b39ed4 */
    FUN_00652d10(&local_78,&local_130,param_3 + 0x10);
    local_110 = "";
    if (local_78 != (char *)0x0) {
      local_110 = local_78;
    }
    local_108 = (int)uStack_70;
                    /* try { // try from 00b39d90 to 00b39d9b has its CatchHandler @ 00b39e78 */
    FUN_0107f418(puVar8,&local_110);
    puVar8[0x20] = 0;
    puVar8[0x1f] = 0;
    *(undefined8 *)((long)puVar8 + 0x107) = 0;
    *(undefined1 *)((long)puVar8 + 0x10f) = 1;
    *puVar8 = &PTR_LAB_013d9e88;
                    /* try { // try from 00b39dc0 to 00b39dd7 has its CatchHandler @ 00b39e74 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar8,&PTR_PTR_013d9de0,&LAB_008b0b50);
  }
  lVar10 = *(long *)(param_2 + 8);
  if (lVar10 != 0) {
    iVar2 = *(int *)(param_3 + 0x18);
    __s1 = &DAT_002bc31a;
    if (*(undefined4 **)(param_3 + 0x10) != (undefined4 *)0x0) {
      __s1 = *(undefined4 **)(param_3 + 0x10);
    }
    do {
      iVar3 = *(int *)(lVar10 + 0x20);
      iVar6 = iVar3;
      if (iVar2 <= iVar3) {
        iVar6 = iVar2;
      }
      if (iVar6 == 0) {
LAB_00b398e0:
        bVar5 = iVar2 < iVar3;
        if (iVar2 == iVar3) {
          local_148 = 0;
          uStack_144 = 0;
          bVar5 = *(char *)(param_6 + 7) == '\0';
          if (bVar5) {
            local_148 = *(undefined4 *)(param_6 + 3U & 0xfffffffffffffffc);
          }
                    /* try { // try from 00b39af0 to 00b39aff has its CatchHandler @ 00b39eac */
          local_141 = !bVar5;
          FUN_00b41164(&local_88,param_3,&local_148);
          if (local_141 == false) {
            local_141 = true;
          }
          cVar4 = *(char *)(param_6 + 7);
          if (cVar4 == '\0' && local_88._7_1_ == '\0') {
            if (cVar4 != '\0') {
                    /* try { // try from 00b39e34 to 00b39e47 has its CatchHandler @ 00b39ea8 */
                    /* WARNING: Subroutine does not return */
              FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0xa30000002e);
            }
            if ((int)local_88 != *(int *)(param_6 + 3U & 0xfffffffffffffffc)) goto LAB_00b39b58;
          }
          else if ((local_88._7_1_ == '\0') == (cVar4 != '\0')) {
LAB_00b39b58:
            if ((local_88._7_1_ != '\0' || cVar4 != '\0') ||
               ((int)local_88 != *(int *)(param_6 + 3U & 0xfffffffffffffffc))) {
              uStack_158 = param_4[1];
              local_160 = *param_4;
                    /* try { // try from 00b39b98 to 00b39ba3 has its CatchHandler @ 00b39e6c */
              FUN_00b39fa0(&local_78,&local_160);
              uStack_164 = 0;
              uStack_168 = 0;
              if (local_88._7_1_ == '\0') {
                uStack_168 = (int)local_88;
              }
                    /* try { // try from 00b39bc8 to 00b39bdb has its CatchHandler @ 00b39e48 */
              local_161 = local_88._7_1_ != '\0';
              FUN_00b38e08(&local_110,param_2,&local_78,&uStack_168);
              if (local_161 == false) {
                local_161 = true;
              }
              if ((int)uStack_70 != 0) {
                iVar2 = (int)uStack_70 + -1;
                uStack_70 = CONCAT44(uStack_70._4_4_,iVar2);
                FUN_0121c4d4(local_78 + (long)iVar2 * 0x10);
                for (; iVar2 != 0; iVar2 = iVar2 + -1) {
                  lVar9 = (long)(int)uStack_70;
                  uStack_70._4_4_ = (int)(uStack_70 >> 0x20);
                  uStack_70 = CONCAT44(uStack_70._4_4_,(int)(lVar9 + -1));
                  FUN_0121c4d4(local_78 + (lVar9 + -1) * 0x10);
                }
              }
              if (uStack_70._4_4_ != 0) {
                memset(local_78,0,(long)uStack_70._4_4_ << 4);
              }
              if (local_78 != (char *)0x0) {
                operator_delete__(local_78);
              }
LAB_00b39c50:
              uStack_16c = 0;
              uStack_170 = 0;
              if (local_88._7_1_ == '\0') {
                uStack_170 = (int)local_88;
              }
              local_169 = local_88._7_1_ != '\0';
                    /* try { // try from 00b39c7c to 00b39c93 has its CatchHandler @ 00b39e88 */
              FUN_00b390cc(param_1,param_2,lVar10 + 0x28,param_4,&local_110,&uStack_170,param_7 + 1)
              ;
              if (local_169 == false) {
                local_169 = true;
              }
              if (local_108 != 0) {
                iVar2 = local_108 + -1;
                local_108 = iVar2;
                FUN_0121c4d4(local_110 + (long)iVar2 * 0x18);
                for (; iVar2 != 0; iVar2 = iVar2 + -1) {
                  lVar10 = (long)local_108;
                  local_108 = (int)(lVar10 + -1);
                  FUN_0121c4d4(local_110 + (lVar10 + -1) * 0x18);
                }
              }
              if (local_104 != 0) {
                memset(local_110,0,(long)local_104 * 0x18);
              }
              if (local_110 == (char *)0x0) {
                return;
              }
              operator_delete__(local_110);
              return;
            }
          }
                    /* try { // try from 00b39b78 to 00b39b83 has its CatchHandler @ 00b39ea8 */
          FUN_00b3ec88(&local_110,param_5);
          goto LAB_00b39c50;
        }
      }
      else {
        __s2 = &DAT_002bc31a;
        if (*(undefined4 **)(lVar10 + 0x18) != (undefined4 *)0x0) {
          __s2 = *(undefined4 **)(lVar10 + 0x18);
        }
        iVar6 = memcmp(__s1,__s2,(long)iVar6);
        bVar5 = iVar6 < 0;
        if (iVar6 == 0) goto LAB_00b398e0;
      }
      lVar10 = *(long *)(lVar10 + (ulong)!bVar5 * 8);
    } while (lVar10 != 0);
  }
  local_78 = (char *)((long)&uStack_70 + 4);
  uStack_70 = 0;
                    /* try { // try from 00b39940 to 00b3996b has its CatchHandler @ 00b39ef8 */
  uVar7 = FUN_0108f990(0);
  FUN_01092c80(&local_110,"/builds/master/acrobits/libsoftphone/shared/Translations/Translation.cpp"
               ,0x32300000048,&local_78,0,uVar7);
  FUN_0121c4d4(&local_78);
  if (local_110 != (char *)0x0) {
    local_78 = (char *)0x0;
    uStack_70 = uStack_70 & 0xffffffff00000000;
    uStack_d8 = 3;
    local_e0 = &DAT_0029b1fb;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_88 = (undefined *)0x0;
    uStack_80 = 0;
    local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00b399ac to 00b39a0f has its CatchHandler @ 00b39f0c */
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    pcVar1 = local_110 + 0x40;
    uStack_a8 = uStack_70;
    local_b0 = local_78;
    FUN_0117db64(pcVar1,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_b8 = 0x1e;
    local_c0 = "Could not resolve placeholder!";
    local_d0 = local_88;
    FUN_0117d7a0(pcVar1,&local_c0,&local_d0);
    FUN_0117dc58(pcVar1,&local_e0);
    local_88 = &DAT_0029b1fb;
    uStack_70 = CONCAT44(uStack_70._4_4_,10);
    local_78 = "resourceId";
    uStack_80 = 3;
                    /* try { // try from 00b39a30 to 00b39a43 has its CatchHandler @ 00b39ee8 */
    FUN_008ad3f0(&local_110,&local_78,&local_88,param_3 + 0x10);
  }
  FUN_0109275c(&local_110);
  local_138 = 6;
  local_140 = "@{%{}}";
  FUN_00652d10(&local_110,&local_140,param_3 + 0x10);
                    /* try { // try from 00b39a70 to 00b39a77 has its CatchHandler @ 00b39eec */
  puVar8 = operator_new(0x10);
  *(undefined4 *)(puVar8 + 1) = 0;
  *(undefined1 *)((long)puVar8 + 0xc) = 0;
  *puVar8 = (undefined1 *)((long)puVar8 + 0xc);
  FUN_0121c688(puVar8,&local_110);
  *param_1 = puVar8;
  FUN_0121c4d4(&local_110);
  return;
}

