// rea decompile_all
// name: FUN_00d0c0b8
// address: 0xd0c0b8
// body: available
// range: 0xd0c0b8-0xd0cc5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd0cc5c to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d0c0b8(long *param_1,ulong param_2)

{
  long **pplVar1;
  pthread_mutex_t *__mutex;
  undefined1 *puVar2;
  uint uVar3;
  long ***ppplVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  long **pplVar8;
  undefined8 uVar9;
  long *plVar10;
  void *pvVar11;
  size_t __n;
  long lVar12;
  void *pvVar13;
  long lVar14;
  undefined1 auVar15 [16];
  char *local_248;
  undefined4 local_240;
  char *local_238;
  undefined4 local_230;
  undefined *local_228;
  undefined4 local_220;
  char *local_218;
  undefined4 local_210;
  long **local_208;
  undefined4 local_200;
  undefined *local_1f8;
  undefined4 local_1f0;
  char *local_1e8;
  undefined4 local_1e0;
  long **local_1d8;
  int local_1d0;
  pthread_mutex_t *local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  undefined *local_1b0;
  undefined4 local_1a8;
  char *local_1a0;
  undefined4 local_198;
  undefined *local_190;
  undefined4 local_188;
  char *local_180;
  undefined4 local_178;
  undefined *local_170;
  undefined4 local_168;
  char *local_160;
  undefined4 local_158;
  undefined *local_150;
  undefined4 local_148;
  char *local_140;
  undefined4 local_138;
  char *local_130;
  undefined4 local_128;
  char *local_120;
  undefined4 local_118;
  undefined *local_110;
  undefined4 local_108;
  long ***local_100;
  int local_f8;
  long local_d0;
  undefined4 local_c8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  long *local_b0;
  long **pplStack_a8;
  long *local_a0;
  undefined4 local_98;
  long **local_90;
  ulong uStack_88;
  long *local_80;
  undefined8 uStack_78;
  long *local_70;
  long **pplStack_68;
  long **local_60;
  ulong uStack_58;
  
  if ((int)param_1[0x66] != 7) {
    iVar6 = FUN_012372a8();
    uVar3 = 0x7fffffffU - iVar6;
    if (*(uint *)((long)param_1 + 0x7c4) <= 0x7fffffffU - iVar6) {
      uVar3 = *(uint *)((long)param_1 + 0x7c4);
    }
    *(uint *)(param_1 + 0x7d) = uVar3 + iVar6;
    *(uint *)((long)param_1 + 0x3ec) =
         *(uint *)((long)param_1 + 0x3ec) & 0xffffffbf | (uint)*(byte *)(param_1 + 0xf8) << 6;
    if ((*(char *)((long)param_1 + 0x7bf) != '\0') && ((int)param_1[0x92] != 0)) {
      local_d0 = param_1[0xd7];
      local_70 = (long *)((ulong)local_70 & 0xffffffff00000000);
      local_c8 = (undefined4)param_1[0xd6];
      pplStack_68 = (long **)0x0;
                    /* try { // try from 00d0c14c to 00d0c157 has its CatchHandler @ 00d0cc68 */
      FUN_00d1c8fc(&local_80,*(undefined4 *)((long)param_1 + 0x324),&local_d0);
      plVar10 = local_80;
      local_f8 = 4;
      local_100 = &local_90;
      FUN_0104a664(&local_100,0,1,4);
      local_f8 = 4;
                    /* try { // try from 00d0c190 to 00d0c19b has its CatchHandler @ 00d0cc64 */
      local_100 = &local_90;
      (**(code **)(*plVar10 + 0x10))(plVar10,&local_100);
      local_f8 = 0x10;
      local_100 = (long ***)0x2c104c;
                    /* try { // try from 00d0c1b8 to 00d0c23f has its CatchHandler @ 00d0cce8 */
      (**(code **)(*plVar10 + 0x10))(plVar10,&local_100);
      local_100 = &local_60;
      local_60 = (long **)((ulong)local_60 & 0xffffffffffffff00);
      local_f8 = 1;
      (**(code **)(*plVar10 + 0x10))(plVar10,&local_100);
      local_100 = (long ***)((long)param_1 + 0x1d4);
      if ((param_2 & 1) == 0) {
        local_100 = (long ***)(param_1 + 0xf6);
      }
      local_f8 = 0xc;
      (**(code **)(*plVar10 + 0x10))(plVar10,&local_100);
      local_f8 = 0xc;
      local_100 = (long ***)(param_1 + 0xf6);
      if ((param_2 & 1) == 0) {
        local_100 = (long ***)((long)param_1 + 0x1d4);
      }
      (**(code **)(*plVar10 + 0x10))(plVar10,&local_100);
      local_f8 = 4;
      local_100 = (long ***)&local_a0;
      FUN_0104a664(&local_100,0,0x100,4);
      local_f8 = 4;
                    /* try { // try from 00d0c274 to 00d0c2ab has its CatchHandler @ 00d0ccd0 */
      local_100 = (long ***)&local_a0;
      (**(code **)(*plVar10 + 0x10))(plVar10,&local_100);
      (**(code **)(*plVar10 + 0x18))(plVar10,&local_70);
      iVar6 = (int)local_70;
      if (0x20 < (int)local_70) {
        pplVar8 = operator_new__(0x20);
        uStack_58 = CONCAT44(uStack_58._4_4_,0x20);
        local_100 = (long ***)pplStack_68;
        local_f8 = iVar6;
        local_60 = pplVar8;
        FUN_0070e68c(&local_60,&local_100);
        pplVar1 = pplStack_68;
        iVar6 = (int)local_70;
        __n = (size_t)(int)local_70;
        local_70 = (long *)CONCAT44(local_70._4_4_,0x20);
        pplStack_68 = pplVar8;
        if (iVar6 != 0) {
          memset(pplVar1,0,__n);
        }
        if (pplVar1 != (long **)0x0) {
          operator_delete__(pplVar1);
        }
      }
      (**(code **)(*plVar10 + 8))(plVar10);
      local_60 = (long **)(param_1 + 0x8a);
      uStack_58 = CONCAT44(uStack_58._4_4_,0x20);
      if ((int)local_70 == 0x20) {
        local_f8 = 0x20;
        local_100 = (long ***)pplStack_68;
        FUN_0070e68c(&local_60,&local_100);
      }
      *(uint *)((long)param_1 + 0x3ec) = *(uint *)((long)param_1 + 0x3ec) & 0xffffffe7 | 8;
      if ((int)local_70 != 0) {
        memset(pplStack_68,0,(long)(int)local_70);
      }
      local_70 = (long *)CONCAT44(local_70._4_4_,0x7fffffff);
      if (pplStack_68 != (long **)0x0) {
        operator_delete__(pplStack_68);
      }
    }
    uVar9 = FUN_0108f990(0);
    FUN_01092b54(&local_100,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0xdcd00000036,
                 param_1 + 1,0,uVar9);
    ppplVar4 = local_100;
    if (local_100 != (long ***)0x0) {
      local_60 = (long **)0x0;
      uStack_58 = uStack_58 & 0xffffffff00000000;
      uStack_b8 = 3;
      local_c0 = &DAT_0029b1fb;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_70 = (long *)0x0;
      pplStack_68 = (long **)((ulong)pplStack_68 & 0xffffffff00000000);
      local_80 = (long *)&DAT_0029b1fb;
                    /* try { // try from 00d0c3e4 to 00d0c4d3 has its CatchHandler @ 00d0cd30 */
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      pplVar1 = (long **)(ppplVar4 + 8);
      uStack_88 = uStack_58;
      local_90 = local_60;
      FUN_0117db64(pplVar1,&local_90);
      local_98 = 0x2c;
      local_a0 = (long *)0x2b4da4;
      pplStack_a8 = pplStack_68;
      local_b0 = local_70;
      FUN_0117d7a0(pplVar1,&local_a0,&local_b0);
      FUN_0117dc58(pplVar1,&local_c0);
      ppplVar4 = local_100;
      local_c0 = &DAT_0029b1fb;
      local_60 = (long **)0x0;
      uStack_58 = uStack_58 & 0xffffffff00000000;
      uStack_b8 = 3;
      uStack_78._0_4_ = 3;
      uStack_78._4_4_ = uStack_b4;
      local_70 = (long *)0x0;
      pplStack_68 = (long **)((ulong)pplStack_68 & 0xffffffff00000000);
      local_80 = (long *)&DAT_0029b1fb;
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      pplVar1 = (long **)(ppplVar4 + 8);
      uStack_88 = uStack_58;
      local_90 = local_60;
      FUN_0117db64(pplVar1,&local_90);
      local_98 = 0x14;
      local_a0 = (long *)0x2b7cc2;
      pplStack_a8 = pplStack_68;
      local_b0 = local_70;
      FUN_0117d7a0(pplVar1,&local_a0,&local_b0);
      FUN_0117dc58(pplVar1,&local_c0);
      local_80 = param_1 + 0xf6;
      local_110 = &DAT_002b7ca9;
      local_108 = 3;
      local_120 = "%{encode:HEX}";
      local_118 = 0xd;
      uStack_78 = CONCAT44(uStack_78._4_4_,0xc);
                    /* try { // try from 00d0c50c to 00d0c51f has its CatchHandler @ 00d0cc88 */
      uVar9 = FUN_00d12934(&local_100,&local_110,&local_120,&local_80);
      local_70 = (long *)&DAT_0029b1fb;
      pplStack_68._0_4_ = 3;
      uStack_58._0_4_ = 7;
      local_60 = (long **)0x28177c;
                    /* try { // try from 00d0c53c to 00d0c54b has its CatchHandler @ 00d0cc84 */
      uVar9 = FUN_008e24ac(uVar9,&local_60,&local_70,param_1 + 0x7d);
      local_130 = "Flags";
      local_128 = 5;
      local_140 = "0x%{08X}";
      local_138 = 8;
                    /* try { // try from 00d0c578 to 00d0c583 has its CatchHandler @ 00d0cc80 */
      uVar9 = FUN_009d2cd4(uVar9,&local_130,&local_140,(long)param_1 + 0x3ec);
      local_160 = "%{encode:HEX}";
      local_148 = 3;
      local_150 = &DAT_002a5dea;
      local_60 = (long **)(param_1 + 0x7e);
      local_158 = 0xd;
      uStack_58 = CONCAT44(uStack_58._4_4_,0x20);
                    /* try { // try from 00d0c5b4 to 00d0c5c3 has its CatchHandler @ 00d0cc7c */
      uVar9 = FUN_00d12934(uVar9,&local_150,&local_160,&local_60);
      local_168 = 3;
      local_180 = "%{encode:HEX}";
      local_178 = 0xd;
      pplStack_68 = (long **)CONCAT44(pplStack_68._4_4_,0x20);
      local_170 = &DAT_002c4022;
      local_70 = param_1 + 0x82;
                    /* try { // try from 00d0c5e8 to 00d0c5f7 has its CatchHandler @ 00d0cc78 */
      uVar9 = FUN_00d12934(uVar9,&local_170,&local_180,&local_70);
      local_1a0 = "%{encode:HEX}";
      local_188 = 3;
      local_190 = &DAT_002ca528;
      local_90 = (long **)(param_1 + 0x86);
      local_198 = 0xd;
      uStack_88 = CONCAT44(uStack_88._4_4_,0x20);
                    /* try { // try from 00d0c628 to 00d0c637 has its CatchHandler @ 00d0cc74 */
      uVar9 = FUN_00d12934(uVar9,&local_190,&local_1a0,&local_90);
      local_1a8 = 3;
      local_1c0 = "%{encode:HEX}";
      local_1b8 = 0xd;
      local_98 = 0x20;
      local_1b0 = &DAT_00291736;
      local_a0 = param_1 + 0x8a;
                    /* try { // try from 00d0c65c to 00d0c66b has its CatchHandler @ 00d0cc70 */
      FUN_00d12934(uVar9,&local_1b0,&local_1c0,&local_a0);
    }
    FUN_0109275c(&local_100);
    plVar10 = (long *)FUN_00c5c000();
    (**(code **)(*plVar10 + 0x20))(plVar10,param_1 + 0x7d,param_1 + 0xf6,(char)param_1[0x93]);
  }
  lVar14 = *(long *)(*param_1 + 8);
  __mutex = (pthread_mutex_t *)(lVar14 + 0x28);
  local_1c8 = __mutex;
  iVar6 = pthread_mutex_lock(__mutex);
  local_60 = (long **)0x2a2684;
  uStack_58 = 0x17600000043;
  if (iVar6 != 0) {
    local_70 = (long *)CONCAT44(local_70._4_4_,iVar6);
    auVar15 = FUN_009e9458(&local_70);
    local_f8 = 0x31;
    local_100 = (long ***)0x2c0422;
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar15._0_8_,auVar15._8_8_,&local_100,&local_60);
  }
                    /* try { // try from 00d0c6c8 to 00d0c6d7 has its CatchHandler @ 00d0cd0c */
  iVar6 = FUN_00d06ba0(*(undefined4 *)(lVar14 + 0x138));
  iVar7 = FUN_00d06ba0(2);
  if (iVar7 < iVar6) {
                    /* try { // try from 00d0c6e0 to 00d0c70b has its CatchHandler @ 00d0cce4 */
    uVar9 = FUN_0108f990(0);
    FUN_01092b54(&local_100,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0xe2b00000036,
                 param_1 + 1,0,uVar9);
    ppplVar4 = local_100;
    if (local_100 != (long ***)0x0) {
      local_60 = (long **)0x0;
      uStack_58 = uStack_58 & 0xffffffff00000000;
      uStack_b8 = 3;
      local_c0 = &DAT_0029b1fb;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_70 = (long *)0x0;
      pplStack_68 = (long **)((ulong)pplStack_68 & 0xffffffff00000000);
      local_80 = (long *)&DAT_0029b1fb;
                    /* try { // try from 00d0c740 to 00d0c82f has its CatchHandler @ 00d0cd14 */
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      pplVar1 = (long **)(ppplVar4 + 8);
      uStack_88 = uStack_58;
      local_90 = local_60;
      FUN_0117db64(pplVar1,&local_90);
      local_98 = 0x2c;
      local_a0 = (long *)0x2b4da4;
      pplStack_a8 = pplStack_68;
      local_b0 = local_70;
      FUN_0117d7a0(pplVar1,&local_a0,&local_b0);
      FUN_0117dc58(pplVar1,&local_c0);
      ppplVar4 = local_100;
      local_c0 = &DAT_0029b1fb;
      local_60 = (long **)0x0;
      uStack_58 = uStack_58 & 0xffffffff00000000;
      uStack_b8 = 3;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_70 = (long *)0x0;
      pplStack_68 = (long **)((ulong)pplStack_68 & 0xffffffff00000000);
      local_80 = (long *)&DAT_0029b1fb;
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      pplVar1 = (long **)(ppplVar4 + 8);
      uStack_88 = uStack_58;
      local_90 = local_60;
      FUN_0117db64(pplVar1,&local_90);
      local_98 = 0x35;
      local_a0 = (long *)0x26d8e7;
      pplStack_a8 = pplStack_68;
      local_b0 = local_70;
      FUN_0117d7a0(pplVar1,&local_a0,&local_b0);
      FUN_0117dc58(pplVar1,&local_c0);
      local_238 = "Reason";
      local_230 = 6;
      local_248 = "The currently used key exchange algorithm (%{}) is of higher rank than ZRTP.";
      local_240 = 0x4c;
                    /* try { // try from 00d0c85c to 00d0c877 has its CatchHandler @ 00d0cccc */
      FUN_00d06b68(&local_60,*(undefined4 *)(lVar14 + 0x138));
      FUN_008bcf9c(&local_100,&local_238,&local_248,&local_60);
    }
    FUN_0109275c(&local_100);
  }
  else {
                    /* try { // try from 00d0c888 to 00d0c88b has its CatchHandler @ 00d0cd0c */
    FUN_00d06bc0(lVar14 + 0x130);
    *(undefined8 *)(lVar14 + 0x134) = 0x200000002;
                    /* try { // try from 00d0c89c to 00d0c8cf has its CatchHandler @ 00d0cce0 */
    FUN_0118259c(&local_100,param_1[0xdd]);
    local_1d0 = local_f8;
    local_f8 = 0;
    local_1d8 = (long **)local_100;
    local_100 = (long ***)&DAT_002bc31a;
    uVar9 = FUN_0121cc9c(lVar14 + 0x140,&local_1d8);
    local_1e0 = 7;
    local_1e8 = ", ZRTP ";
                    /* try { // try from 00d0c8e4 to 00d0c8eb has its CatchHandler @ 00d0ccc8 */
    uVar9 = FUN_0121d03c(uVar9,&local_1e8);
    uVar3 = *(uint *)(param_1 + 0x66);
    if (uVar3 < 8) {
      local_1f8 = (&PTR_s_Unspecified_013e5f50)[(int)uVar3];
      local_1f0 = *(undefined4 *)(&DAT_002d133c + (long)(int)uVar3 * 4);
    }
    else {
      local_1f0 = 3;
      local_1f8 = &DAT_002873af;
    }
                    /* try { // try from 00d0c928 to 00d0c92f has its CatchHandler @ 00d0ccc4 */
    FUN_0121d03c(uVar9,&local_1f8);
                    /* try { // try from 00d0c934 to 00d0c95f has its CatchHandler @ 00d0ccdc */
    FUN_0118259c(&local_100,param_1[0xdd]);
    local_200 = local_f8;
    local_208 = (long **)local_100;
    local_f8 = 0;
    local_100 = (long ***)&DAT_002bc31a;
    uVar9 = FUN_0121cc9c(lVar14 + 0x150,&local_208);
    local_218 = ", ZRTP ";
    local_210 = 7;
                    /* try { // try from 00d0c96c to 00d0c973 has its CatchHandler @ 00d0ccc0 */
    uVar9 = FUN_0121d03c(uVar9,&local_218);
    uVar3 = *(uint *)(param_1 + 0x66);
    if (uVar3 < 8) {
      local_228 = (&PTR_s_Unspecified_013e5f50)[(int)uVar3];
      local_220 = *(undefined4 *)(&DAT_002d133c + (long)(int)uVar3 * 4);
    }
    else {
      local_220 = 3;
      local_228 = &DAT_002873af;
    }
                    /* try { // try from 00d0c9b0 to 00d0c9b7 has its CatchHandler @ 00d0ccbc */
    FUN_0121d03c(uVar9,&local_228);
    if ((int)param_1[0x66] != 7) {
      puVar2 = (undefined1 *)(lVar14 + 0x188);
      if (*(char *)((long)param_1 + 0x7bd) != '\0') {
        puVar2 = (undefined1 *)(lVar14 + 0x1a8);
      }
                    /* try { // try from 00d0c9dc to 00d0c9e3 has its CatchHandler @ 00d0cc60 */
      FUN_00d1dcc8(param_1,puVar2 + 8);
      puVar2[0x18] = (char)param_1[0xf8];
      uVar5 = *(undefined1 *)((long)param_1 + 0x7c2);
      *puVar2 = 1;
      puVar2[0x19] = uVar5;
    }
    lVar12 = param_1[0xf6];
    *(int *)(lVar14 + 0x168) = (int)param_1[0xf7];
    *(long *)(lVar14 + 0x160) = lVar12;
    *(undefined4 *)(lVar14 + 0x16c) = *(undefined4 *)((long)param_1 + 0x3ec);
    lVar12 = param_1[0x91];
    *(long *)(lVar14 + 0x178) = param_1[0x92];
    *(long *)(lVar14 + 0x170) = lVar12;
    *(char *)(lVar14 + 0x180) = (char)param_1[0x93];
    *(undefined1 *)(lVar14 + 0x181) = *(undefined1 *)((long)param_1 + 0x7bf);
    *(undefined1 *)(lVar14 + 0x182) = *(undefined1 *)((long)param_1 + 0x7bd);
                    /* try { // try from 00d0ca40 to 00d0ca57 has its CatchHandler @ 00d0ccd8 */
    uVar5 = FUN_00d68824(*(undefined8 *)*param_1);
    local_60 = (long **)CONCAT71(local_60._1_7_,uVar5);
    uVar9 = *(undefined8 *)(*param_1 + 8);
    pvVar11 = operator_new(0x58);
    local_100 = (long ***)param_1[0xdd];
    param_1[0xdd] = 0;
                    /* try { // try from 00d0ca68 to 00d0ca77 has its CatchHandler @ 00d0cc8c */
    FUN_00d924d4(pvVar11,&local_100,&local_60,uVar9);
    ppplVar4 = local_100;
    if (local_100 != (long ***)0x0) {
      FUN_00d23b74(local_100);
      operator_delete(ppplVar4);
    }
    pvVar13 = *(void **)(lVar14 + 0x128);
    *(void **)(lVar14 + 0x128) = pvVar11;
    if ((pvVar13 != pvVar11) && (pvVar13 != (void *)0x0)) {
      FUN_00d24de0(pvVar13);
      operator_delete(pvVar13);
    }
  }
                    /* try { // try from 00d0cab4 to 00d0cabb has its CatchHandler @ 00d0ccd4 */
  pthread_mutex_unlock(__mutex);
  uVar9 = FUN_0108f990(0);
  FUN_01092b54(&local_100,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0xe3500000036,
               param_1 + 1,0,uVar9);
  ppplVar4 = local_100;
  if (local_100 != (long ***)0x0) {
    local_60 = (long **)0x0;
    uStack_58 = uStack_58 & 0xffffffff00000000;
    uStack_b8 = 3;
    local_c0 = &DAT_0029b1fb;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = (long *)0x0;
    pplStack_68 = (long **)((ulong)pplStack_68 & 0xffffffff00000000);
    local_80 = (long *)&DAT_0029b1fb;
                    /* try { // try from 00d0cb20 to 00d0cc0f has its CatchHandler @ 00d0cd34 */
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    pplVar1 = (long **)(ppplVar4 + 8);
    uStack_88 = uStack_58;
    local_90 = local_60;
    FUN_0117db64(pplVar1,&local_90);
    local_98 = 0x2c;
    local_a0 = (long *)0x2b4da4;
    pplStack_a8 = pplStack_68;
    local_b0 = local_70;
    FUN_0117d7a0(pplVar1,&local_a0,&local_b0);
    FUN_0117dc58(pplVar1,&local_c0);
    ppplVar4 = local_100;
    local_c0 = &DAT_0029b1fb;
    local_60 = (long **)0x0;
    uStack_58 = uStack_58 & 0xffffffff00000000;
    uStack_b8 = 3;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = (long *)0x0;
    pplStack_68 = (long **)((ulong)pplStack_68 & 0xffffffff00000000);
    local_80 = (long *)&DAT_0029b1fb;
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    pplVar1 = (long **)(ppplVar4 + 8);
    uStack_88 = uStack_58;
    local_90 = local_60;
    FUN_0117db64(pplVar1,&local_90);
    local_98 = 0x18;
    local_a0 = (long *)0x2b4dd1;
    pplStack_a8 = pplStack_68;
    local_b0 = local_70;
    FUN_0117d7a0(pplVar1,&local_a0,&local_b0);
    FUN_0117dc58(pplVar1,&local_c0);
  }
  FUN_0109275c(&local_100);
  return;
}

