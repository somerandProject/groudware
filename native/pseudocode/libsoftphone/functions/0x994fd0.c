// rea decompile_all
// name: FUN_00994fd0
// address: 0x994fd0
// body: available
// range: 0x994fd0-0x9953e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9953e4 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00994fd0(long param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  void *__s;
  uint uVar14;
  ulong uVar15;
  undefined8 *local_3b0;
  undefined4 local_3a8;
  void *local_3a0;
  uint local_398;
  char *local_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined6 uStack_348;
  undefined2 uStack_342;
  undefined6 uStack_340;
  undefined2 uStack_33a;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined6 local_138;
  undefined2 uStack_132;
  undefined6 uStack_130;
  undefined1 *local_128;
  undefined4 local_120;
  undefined8 local_118;
  void *local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  ulong local_e0;
  undefined8 uStack_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined2 local_bc;
  undefined2 uStack_ba;
  undefined7 local_b8;
  undefined1 uStack_b1;
  undefined1 auStack_b0 [7];
  undefined1 uStack_a9;
  undefined7 uStack_a8;
  char local_a1;
  undefined8 *local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70 [2];
  int local_68 [2];
  
  uStack_a8 = 0;
  uStack_2c8 = 0;
  local_2d0 = 0;
  uStack_2b8 = 0;
  uStack_2c0 = 0;
  uStack_2a8 = 0;
  local_2b0 = 0;
  uStack_308 = 0x250aca1c664d3fd1;
  local_310 = 0xe6c58af5b2d60220;
  uStack_2f8 = 0x18b38b9c3db94180;
  uStack_300 = 0x5bf47e51bd31f4a4;
  uStack_2e8 = 0x9abb6f0673c47635;
  local_2f0 = 0x18d3eb9186a84b54;
  uStack_2d8 = 0;
  uStack_2e0 = 0;
  uStack_348 = 0x5a21ea90b5be;
  uStack_342 = 0xb8a9;
  local_350 = 0x86359f548cda6e9;
  uStack_338 = 0x17547d18affd2739;
  uStack_340 = 0x92874d0ecb72;
  uStack_33a = 0x456d;
  uStack_328 = 0xc3cf40e9d49b3df1;
  local_330 = 0x7b661ac83e0b884f;
  uStack_318 = 0x4347f5cd8088b524;
  uStack_320 = 0x541388d52f75921d;
  uStack_388 = 0xd2c4adb961fe71a2;
  local_390 = (char *)0x1bc82751a0f39653;
  uStack_378 = 0x12971083197c6011;
  uStack_380 = 0x7f6f65fab533732;
  local_e0 = (ulong)&local_e0 | 0xc;
  local_2a0 = 0x40000000a;
  uStack_368 = 0xb0ca03d4a25d1357;
  local_370 = 0xbb217346bcd78519;
  uStack_358 = 0x5239ef9fe2f3ec4b;
  uStack_360 = 0x40aeff1cfb8f8c5a;
  uStack_d8 = 0;
  uStack_ba = 0;
  local_a1 = '\0';
  local_b8 = SUB87(auStack_b0 + 4,0);
  uStack_b1 = (undefined1)((ulong)(auStack_b0 + 4) >> 0x38);
  auStack_b0 = (undefined1  [7])0x0;
  uStack_a9 = 0;
  uStack_c4 = 0;
  uStack_c0 = 0;
  local_cc = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  local_bc = 0;
  uStack_f8 = 0xba305a46902814ce;
  local_100 = 0xfb0280937d582de3;
  uStack_e8 = 0x860c426832a7a9d2;
  uStack_f0 = 0x40c11088ef949bda;
  uStack_98 = 0xba305a46902814ce;
  local_a0 = (undefined8 *)0xfb0280937d582de3;
  uStack_88 = 0x860c426832a7a9d2;
  uStack_90 = 0x40c11088ef949bda;
  FUN_00996878(&local_100,&local_390,&local_a0);
  uStack_78 = 0x14;
                    /* try { // try from 009950c4 to 009950cf has its CatchHandler @ 009953fc */
  local_80 = &local_100;
  FUN_0121d03c(&local_e0,&local_80);
  uVar14 = *(uint *)(param_2 + 1);
  local_110 = (void *)0x0;
  local_108 = 0;
  if ((int)uVar14 < 0) {
    local_108 = (ulong)uVar14;
    uVar15 = (ulong)uVar14;
    uVar14 = 0;
LAB_0099518c:
    lVar5 = *param_2;
    uVar4 = (uint)uVar15;
    if (uVar4 < 2) {
      uVar9 = 0;
    }
    else {
      lVar12 = 0;
      uVar9 = uVar15 & 0xfffffffe;
      do {
        puVar8 = (undefined8 *)(lVar5 + lVar12);
        puVar1 = (undefined8 *)((long)local_110 + lVar12);
        lVar12 = lVar12 + 0x20;
        uVar2 = *(undefined4 *)(puVar8 + 3);
        uVar13 = *puVar8;
        uVar10 = puVar8[2];
        *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar8 + 1);
        *(undefined4 *)(puVar1 + 3) = uVar2;
        *puVar1 = uVar13;
        puVar1[2] = uVar10;
      } while ((uVar15 & 0xfffffffe) * 0x10 != lVar12);
      if (uVar9 == (uVar15 & 0xffffffff)) goto LAB_0099521c;
    }
    lVar12 = uVar9 << 4;
    lVar7 = (uVar15 & 0xffffffff) - uVar9;
    do {
      puVar8 = (undefined8 *)(lVar5 + lVar12);
      puVar1 = (undefined8 *)((long)local_110 + lVar12);
      lVar12 = lVar12 + 0x10;
      lVar7 = lVar7 + -1;
      uVar10 = *puVar8;
      *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar8 + 1);
      *puVar1 = uVar10;
    } while (lVar7 != 0);
  }
  else if (uVar14 == 0) {
    uVar4 = 0;
  }
  else {
    if (uVar14 >> 0x1b != 0) {
      uStack_388 = CONCAT44(uStack_388._4_4_,0x1c);
      local_390 = "Requested capacity too large";
                    /* try { // try from 009953d0 to 009953e7 has its CatchHandler @ 009953ec */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(&local_390,"/builds/master/acrobits/ali/src/ali_array.h",0x8c10000002b);
    }
                    /* try { // try from 009950ec to 009950ef has its CatchHandler @ 009953ec */
    local_110 = operator_new__((ulong)uVar14 << 4);
    if (uVar14 - 1 == 0) {
      uVar15 = 0;
      uVar4 = 0;
LAB_00995164:
      iVar3 = uVar14 - uVar4;
      puVar6 = (undefined4 *)((long)local_110 + uVar15 * 0x10 + 8);
      do {
        uVar15 = uVar15 + 1;
        iVar3 = iVar3 + -1;
        *(undefined8 *)(puVar6 + -2) = 0;
        *puVar6 = 0;
        puVar6 = puVar6 + 4;
      } while (iVar3 != 0);
    }
    else {
      uVar9 = (ulong)(uVar14 - 1) + 1;
      puVar8 = (undefined8 *)((long)local_110 + 0x10);
      uVar15 = uVar9 & 0x1fffffffe;
      uVar4 = (uint)uVar9 & 0xfffffffe;
      uVar11 = uVar15;
      do {
        puVar8[-2] = 0;
        uVar11 = uVar11 - 2;
        *puVar8 = 0;
        *(undefined4 *)(puVar8 + -1) = 0;
        *(undefined4 *)(puVar8 + 1) = 0;
        puVar8 = puVar8 + 4;
      } while (uVar11 != 0);
      if (uVar9 != uVar15) goto LAB_00995164;
    }
    local_108 = CONCAT44(uVar14,(int)uVar15);
    uVar4 = 0;
    if ((int)uVar15 != 0) goto LAB_0099518c;
  }
LAB_0099521c:
  __s = local_110;
  local_120 = 1;
  local_128 = &DAT_002930b0;
                    /* try { // try from 00995234 to 0099523f has its CatchHandler @ 009953f4 */
  iVar3 = FUN_009958e4((long *)(param_1 + 0x10),&local_128);
  if (iVar3 == *(int *)(param_1 + 0x18)) {
    local_118 = 0;
  }
  else {
    local_118 = *(undefined8 *)(*(long *)(param_1 + 0x10) + (long)iVar3 * 0x10 + 8);
  }
                    /* try { // try from 00995264 to 0099526b has its CatchHandler @ 009953f0 */
  FUN_011f6c44(&local_390);
  local_70[0] = 0;
  local_a0 = *(undefined8 **)*param_2;
  uStack_78 = *(undefined4 *)((undefined8 *)*param_2 + 1);
                    /* try { // try from 00995298 to 009952f3 has its CatchHandler @ 00995404 */
  local_80 = local_a0;
  uStack_98._0_4_ = uStack_78;
  uVar15 = FUN_0104aa74(local_68,&local_a0,&local_80);
  if (((uVar15 & 1) != 0) && (local_68[0] == 0x20000010)) {
    uStack_98._0_4_ = uStack_78;
    uStack_98._4_4_ = uStack_74;
    local_a0 = local_80;
    uVar15 = FUN_0104aca8(local_70,&local_a0,&local_80);
    if ((uVar15 & 1) != 0) {
      local_a0 = local_80;
      uStack_98._0_4_ = local_70[0];
      uVar15 = FUN_011f7024(&local_390,local_68[0],&local_a0);
      if ((uVar15 & 1) != 0) {
        local_138 = uStack_348;
        uStack_132 = uStack_342;
        uStack_130 = uStack_340;
        FUN_011f6dc0(&local_390);
        local_3b0 = &local_118;
        local_3a8 = 1;
                    /* try { // try from 00995328 to 0099533f has its CatchHandler @ 009953e8 */
        local_3a0 = __s;
        local_398 = uVar4;
        uVar4 = FUN_011ef7cc(&local_e0,&local_3a0,param_1,&local_3b0,&local_138);
        goto joined_r0x00995358;
      }
    }
  }
  FUN_011f6dc0(&local_390);
  uVar4 = 0;
joined_r0x00995358:
  if (uVar14 != 0) {
    memset(__s,0,(long)(int)(uVar14 << 4));
    __s = local_110;
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  if (local_a1 == '\0') {
    FUN_0121c4d4(&local_b8);
    FUN_0121c4d4(&local_e0);
  }
  return uVar4 & 1;
}

