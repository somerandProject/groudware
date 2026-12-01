// rea decompile_all
// name: FUN_00d5072c
// address: 0xd5072c
// body: available
// range: 0xd5072c-0xd513df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd513a8 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xd513dc to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d5072c(long param_1,long *param_2,long *param_3,long *param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  char **ppcVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined1 **ppuVar12;
  long lVar13;
  char *pcVar14;
  undefined1 *puVar15;
  char *local_330;
  char *local_328;
  char *local_320;
  undefined4 local_318;
  char *local_310;
  undefined4 local_308;
  char *local_300;
  undefined4 local_2f8;
  char *local_2f0;
  undefined4 local_2e8;
  char *local_2e0;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined1 *local_2b0;
  undefined8 uStack_2a8;
  undefined4 local_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined2 uStack_294;
  undefined2 uStack_292;
  undefined4 uStack_290;
  undefined2 uStack_28c;
  undefined1 *local_288;
  undefined8 uStack_280;
  undefined1 *local_278;
  undefined8 uStack_270;
  undefined4 local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined2 uStack_25c;
  undefined2 uStack_25a;
  undefined4 uStack_258;
  undefined2 uStack_254;
  undefined1 *local_250;
  undefined8 uStack_248;
  undefined1 *local_240;
  undefined8 uStack_238;
  undefined4 local_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined2 uStack_224;
  undefined2 uStack_222;
  undefined4 uStack_220;
  undefined2 uStack_21c;
  undefined1 *local_218;
  undefined8 uStack_210;
  undefined1 *local_208;
  undefined8 uStack_200;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined2 uStack_1ec;
  undefined2 uStack_1ea;
  undefined4 uStack_1e8;
  undefined2 uStack_1e4;
  undefined1 *local_1e0;
  undefined8 uStack_1d8;
  char *local_1d0;
  undefined8 uStack_1c8;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined2 uStack_1b4;
  undefined2 uStack_1b2;
  undefined4 uStack_1b0;
  undefined2 uStack_1ac;
  undefined1 *local_1a8;
  undefined8 uStack_1a0;
  undefined1 *local_198;
  undefined8 uStack_190;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined2 uStack_17c;
  undefined2 uStack_17a;
  undefined4 uStack_178;
  undefined2 uStack_174;
  undefined1 *local_170;
  undefined8 uStack_168;
  char *local_160;
  undefined4 local_158;
  char *local_150;
  undefined4 local_148;
  char *local_140;
  undefined4 local_138;
  char *local_130;
  undefined4 local_128;
  char *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  char *local_d0;
  ulong uStack_c8;
  char *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  char *local_b0;
  ulong uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  char *local_90;
  ulong uStack_88;
  char *local_80;
  ulong uStack_78;
  
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(&local_2b0,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x260b0000002a,param_1 + 0x10
               ,0,uVar4);
  if (local_2b0 != (undefined1 *)0x0) {
    local_c0 = "%{}";
    local_1d0 = (char *)0x0;
    uStack_1c8 = uStack_1c8 & 0xffffffff00000000;
    uStack_b8 = 3;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_2e0 = (char *)0x0;
    uStack_2d8 = 0;
    local_80 = "%{}";
                    /* try { // try from 00d507c4 to 00d50827 has its CatchHandler @ 00d514b0 */
    FUN_0117da1c(&local_1d0,&local_2e0,&local_c0,&local_80);
    puVar15 = local_2b0 + 0x40;
    uStack_88 = uStack_1c8;
    local_90 = local_1d0;
    FUN_0117db64(puVar15,&local_90);
    uStack_a8 = CONCAT44(uStack_2d4,uStack_2d8);
    uStack_98 = CONCAT44(uStack_98._4_4_,0x2f);
    local_a0 = "Rtp::Session::MediaStream::startOrUpdateNetwork";
    local_b0 = local_2e0;
    FUN_0117d7a0(puVar15,&local_a0,&local_b0);
    FUN_0117dc58(puVar15,&local_c0);
    puVar8 = (undefined8 *)*param_3;
    local_f0 = "Available Local Addresses";
    local_e8 = 0x19;
    local_100 = " RTP (SDP): %{}\nRTCP (SDP): %{}\n RTP (ICE): %{}\nRTCP (ICE): %{}";
    local_f8 = 0x3f;
    if (puVar8 == (undefined8 *)0x0) {
      local_108 = 0xd;
      local_80 = "(unspecified)";
    }
    else {
                    /* try { // try from 00d50864 to 00d5086f has its CatchHandler @ 00d5142c */
      FUN_010fa890(&local_110,*puVar8,0);
      local_80 = "";
      if (local_110 != (char *)0x0) {
        local_80 = local_110;
      }
    }
    uStack_78 = CONCAT44(uStack_78._4_4_,local_108);
    puVar10 = (undefined8 *)*param_4;
    if (puVar10 == (undefined8 *)0x0) {
      local_118 = 0xd;
      local_90 = "(unspecified)";
    }
    else {
                    /* try { // try from 00d508a8 to 00d508b3 has its CatchHandler @ 00d51420 */
      FUN_010fa890(&local_120,*puVar10,0);
      local_90 = "";
      if (local_120 != (char *)0x0) {
        local_90 = local_120;
      }
    }
    uStack_88 = CONCAT44(uStack_88._4_4_,local_118);
                    /* try { // try from 00d508ec to 00d50903 has its CatchHandler @ 00d51484 */
    uVar4 = FUN_00d514f8(&local_2b0,&local_f0,&local_100,param_2 + 0x219,param_2 + 0x220,&local_80,
                         &local_90);
    lVar9 = *param_3;
    local_130 = "Available Remote Addresses";
    local_140 = 
    " RTP (SDP): %{}\nRTCP (SDP): %{}\n RTP (ICE): %{}\nRTCP (ICE): %{}\n RTP (Inc): %{}\nRTCP (Inc): %{}"
    ;
    local_138 = 0x5f;
    local_128 = 0x1a;
    lVar13 = *(long *)(param_1 + 0xd8);
    if (lVar9 == 0) {
      local_148 = 0xd;
      local_a0 = "(unspecified)";
    }
    else {
                    /* try { // try from 00d50944 to 00d5094f has its CatchHandler @ 00d51414 */
      FUN_010fa890(&local_150,*(undefined8 *)(lVar9 + 8),0);
      local_a0 = "";
      if (local_150 != (char *)0x0) {
        local_a0 = local_150;
      }
    }
    uStack_98 = CONCAT44(uStack_98._4_4_,local_148);
    lVar11 = *param_4;
    if (lVar11 == 0) {
      local_158 = 0xd;
      local_b0 = "(unspecified)";
    }
    else {
                    /* try { // try from 00d50988 to 00d50993 has its CatchHandler @ 00d51408 */
      FUN_010fa890(&local_160,*(undefined8 *)(lVar11 + 8),0);
      local_b0 = "";
      if (local_160 != (char *)0x0) {
        local_b0 = local_160;
      }
    }
    uStack_a8 = CONCAT44(uStack_a8._4_4_,local_158);
                    /* try { // try from 00d509d4 to 00d509ef has its CatchHandler @ 00d5143c */
    uVar4 = FUN_00d516c4(uVar4,&local_130,&local_140,lVar13 + 0x118,lVar13 + 0x150,&local_a0,
                         &local_b0,param_2 + 0x227,param_2 + 0x22e);
    local_2e0 = "%{}";
    local_1d0 = "Use Incoming";
    bVar2 = *(char *)(*param_2 + 0x548) != '\0';
    local_c0 = "No";
    if (bVar2) {
      local_c0 = "Yes";
    }
    uStack_b8 = 2;
    if (bVar2) {
      uStack_b8 = 3;
    }
    uStack_1c8 = CONCAT44(uStack_1c8._4_4_,0xc);
    uStack_2d8 = 3;
                    /* try { // try from 00d50a40 to 00d50a4f has its CatchHandler @ 00d51438 */
    FUN_008e22fc(uVar4,&local_1d0,&local_2e0,&local_c0);
    if (lVar11 != 0) {
      FUN_0121c4d4(&local_160);
    }
    if (lVar9 != 0) {
      FUN_0121c4d4(&local_150);
    }
    if (puVar10 != (undefined8 *)0x0) {
      FUN_0121c4d4(&local_120);
    }
    if (puVar8 != (undefined8 *)0x0) {
      FUN_0121c4d4(&local_110);
    }
  }
  FUN_0109275c(&local_2b0);
  local_1d0 = (char *)((long)&uStack_1c8 + 4);
  local_1a8 = (undefined1 *)((long)&uStack_1a0 + 4);
  uStack_1c8 = 0;
  local_198 = (undefined1 *)((long)&uStack_190 + 4);
  uStack_1a0 = 0;
  local_170 = (undefined1 *)((long)&uStack_168 + 4);
  local_1c0 = 0;
  uStack_1ac = 0;
  uStack_190 = 0;
  uStack_168 = 0;
  uStack_1b4 = 0;
  uStack_1b2 = 0;
  uStack_1b0 = 0;
  uStack_1bc = 0;
  uStack_1b8 = 0;
  cVar1 = *(char *)(*param_2 + 0x548);
  local_188 = 0;
  uStack_174 = 0;
  if ((cVar1 == '\0') ||
     (((((plVar7 = param_2 + 0x227, (int)param_2[0x228] == 0 && (int)param_2[0x229] == 0 &&
         (*(short *)((long)param_2 + 0x114c) == 0)) && (*(short *)((long)param_2 + 0x114e) == 0)) &&
       ((((short)param_2[0x22a] == 0 && (*(short *)((long)param_2 + 0x1152) == 0)) &&
        ((*(short *)((long)param_2 + 0x1154) == 0 &&
         ((*(short *)((long)param_2 + 0x1156) == 0 && ((short)param_2[0x22b] == 0)))))))) &&
      (*(short *)((long)param_2 + 0x115a) == 0)))) {
    plVar7 = (long *)(*(long *)(param_1 + 0xd8) + 0x118);
  }
                    /* try { // try from 00d50b84 to 00d50c9f has its CatchHandler @ 00d514c4 */
  uStack_184 = uStack_1bc;
  uStack_180 = uStack_1b8;
  uStack_17c = uStack_1b4;
  uStack_17a = uStack_1b2;
  uStack_178 = uStack_1b0;
  FUN_0121cbc8(&local_1d0,plVar7,0,0x7fffffff);
  uVar4 = *(undefined8 *)((long)plVar7 + 0x1e);
  uStack_1b8 = (undefined4)plVar7[3];
  uStack_1b4 = (undefined2)((ulong)plVar7[3] >> 0x20);
  local_1c0 = (undefined4)plVar7[2];
  uStack_1bc = (undefined4)((ulong)plVar7[2] >> 0x20);
  uStack_1b2 = (undefined2)uVar4;
  uStack_1b0 = (undefined4)((ulong)uVar4 >> 0x10);
  uStack_1ac = (undefined2)((ulong)uVar4 >> 0x30);
  FUN_0121cbc8(&local_1a8,plVar7 + 5,0,0x7fffffff);
  ppuVar12 = &local_198;
  if ((cVar1 == '\0') ||
     ((((((plVar7 = param_2 + 0x22e, (int)param_2[0x22f] == 0 && (int)param_2[0x230] == 0 &&
          (*(short *)((long)param_2 + 0x1184) == 0)) && (*(short *)((long)param_2 + 0x1186) == 0))
        && (((short)param_2[0x231] == 0 && (*(short *)((long)param_2 + 0x118a) == 0)))) &&
       ((*(short *)((long)param_2 + 0x118c) == 0 &&
        ((*(short *)((long)param_2 + 0x118e) == 0 && ((short)param_2[0x232] == 0)))))) &&
      (*(short *)((long)param_2 + 0x1192) == 0)))) {
    plVar7 = (long *)(*(long *)(param_1 + 0xd8) + 0x150);
  }
  FUN_0121cbc8(ppuVar12,plVar7,0,0x7fffffff);
  lVar9 = plVar7[3];
  uStack_178 = (undefined4)((ulong)*(undefined8 *)((long)plVar7 + 0x1e) >> 0x10);
  uStack_174 = (undefined2)((ulong)*(undefined8 *)((long)plVar7 + 0x1e) >> 0x30);
  uStack_180 = (undefined4)lVar9;
  uStack_17c = (undefined2)((ulong)lVar9 >> 0x20);
  uStack_17a = (undefined2)((ulong)lVar9 >> 0x30);
  local_188 = (undefined4)plVar7[2];
  uStack_184 = (undefined4)((ulong)plVar7[2] >> 0x20);
  FUN_0121cbc8(&local_170,plVar7 + 5,0,0x7fffffff);
  local_2b0 = (undefined1 *)((long)&uStack_2a8 + 4);
  local_208 = (undefined1 *)((long)&uStack_200 + 4);
  local_2a0 = 0;
  uStack_294 = 0;
  uStack_292 = 0;
  uStack_290 = 0;
  uStack_29c = 0;
  uStack_298 = 0;
  uStack_2a8 = 0;
  local_288 = (undefined1 *)((long)&uStack_280 + 4);
  uStack_200 = 0;
  local_1e0 = (undefined1 *)((long)&uStack_1d8 + 4);
  uStack_280 = 0;
  local_278 = (undefined1 *)((long)&uStack_270 + 4);
  uStack_28c = 0;
  local_268 = 0;
  uStack_270 = 0;
  local_250 = (undefined1 *)((long)&uStack_248 + 4);
  uStack_254 = 0;
  local_230 = 0;
  uStack_248 = 0;
  local_240 = (undefined1 *)((long)&uStack_238 + 4);
  uStack_224 = 0;
  uStack_222 = 0;
  uStack_220 = 0;
  uStack_22c = 0;
  uStack_228 = 0;
  uStack_21c = 0;
  uStack_238 = 0;
  local_218 = (undefined1 *)((long)&uStack_210 + 4);
  local_1f8 = 0;
  uStack_210 = 0;
  uStack_1e4 = 0;
  uStack_1d8 = 0;
  if ((long *)*param_3 == (long *)0x0) {
    plVar7 = param_2 + 0x219;
  }
  else {
    lVar9 = *(long *)*param_3;
    lVar13 = *(long *)(lVar9 + 200);
    if (lVar13 != 0) {
      lVar9 = lVar13;
    }
    plVar7 = (long *)(lVar9 + 0x20);
  }
                    /* try { // try from 00d50d44 to 00d50e9b has its CatchHandler @ 00d514dc */
  uStack_264 = uStack_29c;
  uStack_260 = uStack_298;
  uStack_25c = uStack_294;
  uStack_25a = uStack_292;
  uStack_258 = uStack_290;
  uStack_1f4 = uStack_22c;
  uStack_1f0 = uStack_228;
  uStack_1ec = uStack_224;
  uStack_1ea = uStack_222;
  uStack_1e8 = uStack_220;
  FUN_0121cbc8(&local_2b0,plVar7,0,0x7fffffff);
  uVar4 = *(undefined8 *)((long)plVar7 + 0x1e);
  uStack_298 = (undefined4)plVar7[3];
  uStack_294 = (undefined2)((ulong)plVar7[3] >> 0x20);
  local_2a0 = (undefined4)plVar7[2];
  uStack_29c = (undefined4)((ulong)plVar7[2] >> 0x20);
  uStack_292 = (undefined2)uVar4;
  uStack_290 = (undefined4)((ulong)uVar4 >> 0x10);
  uStack_28c = (undefined2)((ulong)uVar4 >> 0x30);
  FUN_0121cbc8(&local_288,plVar7 + 5,0,0x7fffffff);
  if (*param_3 == 0) {
    ppcVar6 = &local_1d0;
  }
  else {
    ppcVar6 = (char **)(*(long *)(*param_3 + 8) + 0x20);
  }
  FUN_0121cbc8(&local_240,ppcVar6,0,0x7fffffff);
  pcVar14 = ppcVar6[3];
  uStack_220 = (undefined4)((ulong)*(undefined8 *)((long)ppcVar6 + 0x1e) >> 0x10);
  uStack_21c = (undefined2)((ulong)*(undefined8 *)((long)ppcVar6 + 0x1e) >> 0x30);
  uStack_228 = SUB84(pcVar14,0);
  uStack_224 = (undefined2)((ulong)pcVar14 >> 0x20);
  uStack_222 = (undefined2)((ulong)pcVar14 >> 0x30);
  local_230 = SUB84(ppcVar6[2],0);
  uStack_22c = (undefined4)((ulong)ppcVar6[2] >> 0x20);
  FUN_0121cbc8(&local_218,ppcVar6 + 5,0,0x7fffffff);
  if ((long *)*param_4 == (long *)0x0) {
    plVar7 = param_2 + 0x220;
  }
  else {
    lVar9 = *(long *)*param_4;
    lVar13 = *(long *)(lVar9 + 200);
    if (lVar13 != 0) {
      lVar9 = lVar13;
    }
    plVar7 = (long *)(lVar9 + 0x20);
  }
  FUN_0121cbc8(&local_278,plVar7,0,0x7fffffff);
  lVar9 = plVar7[3];
  uStack_258 = (undefined4)((ulong)*(undefined8 *)((long)plVar7 + 0x1e) >> 0x10);
  uStack_254 = (undefined2)((ulong)*(undefined8 *)((long)plVar7 + 0x1e) >> 0x30);
  uStack_260 = (undefined4)lVar9;
  uStack_25c = (undefined2)((ulong)lVar9 >> 0x20);
  uStack_25a = (undefined2)((ulong)lVar9 >> 0x30);
  local_268 = (undefined4)plVar7[2];
  uStack_264 = (undefined4)((ulong)plVar7[2] >> 0x20);
  FUN_0121cbc8(&local_250,plVar7 + 5,0,0x7fffffff);
  if (*param_4 != 0) {
    ppuVar12 = (undefined1 **)(*(long *)(*param_4 + 8) + 0x20);
  }
  FUN_0121cbc8(&local_208,ppuVar12,0,0x7fffffff);
  puVar15 = ppuVar12[3];
  uStack_1e8 = (undefined4)((ulong)*(undefined8 *)((long)ppuVar12 + 0x1e) >> 0x10);
  uStack_1e4 = (undefined2)((ulong)*(undefined8 *)((long)ppuVar12 + 0x1e) >> 0x30);
  uStack_1f0 = SUB84(puVar15,0);
  uStack_1ec = (undefined2)((ulong)puVar15 >> 0x20);
  uStack_1ea = (undefined2)((ulong)puVar15 >> 0x30);
  local_1f8 = SUB84(ppuVar12[2],0);
  uStack_1f4 = (undefined4)((ulong)ppuVar12[2] >> 0x20);
  FUN_0121cbc8(&local_1e0,ppuVar12 + 5,0,0x7fffffff);
                    /* try { // try from 00d50e9c to 00d50ec7 has its CatchHandler @ 00d5149c */
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(&local_2e0,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x265b0000002a,param_1 + 0x10
               ,0,uVar4);
  pcVar14 = local_2e0;
  if (local_2e0 != (char *)0x0) {
    local_80 = (char *)0x0;
    uStack_78 = uStack_78 & 0xffffffff00000000;
    uStack_d8 = 3;
    local_e0 = &DAT_0029b1fb;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_90 = (char *)0x0;
    uStack_88 = uStack_88 & 0xffffffff00000000;
    local_a0 = "%{}";
                    /* try { // try from 00d50efc to 00d50f5f has its CatchHandler @ 00d514a0 */
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    pcVar14 = pcVar14 + 0x40;
    uStack_a8 = uStack_78;
    local_b0 = local_80;
    FUN_0117db64(pcVar14,&local_b0);
    uStack_b8 = 0x2f;
    local_c0 = "Rtp::Session::MediaStream::startOrUpdateNetwork";
    uStack_c8 = uStack_88;
    local_d0 = local_90;
    FUN_0117d7a0(pcVar14,&local_c0,&local_d0);
    FUN_0117dc58(pcVar14,&local_e0);
    local_2e8 = 0x18;
    local_2f0 = "Selected Local Addresses";
    local_300 = " RTP: %{}; was %{}\nRTCP: %{}; was %{}";
    local_2f8 = 0x25;
                    /* try { // try from 00d50f98 to 00d50faf has its CatchHandler @ 00d51434 */
    uVar4 = FUN_00d5183c(&local_2e0,&local_2f0,&local_300,&local_2b0,param_2 + 0x235,&local_278,
                         param_2 + 0x23c);
    local_320 = " RTP: %{}; was %{}\nRTCP: %{}; was %{}";
    local_318 = 0x25;
    local_308 = 0x19;
    local_310 = "Selected Remote Addresses";
                    /* try { // try from 00d50fdc to 00d50fef has its CatchHandler @ 00d51430 */
    FUN_00d5183c(uVar4,&local_310,&local_320,&local_240,param_2 + 0x243,&local_208,param_2 + 0x24a);
  }
  FUN_0109275c(&local_2e0);
                    /* try { // try from 00d50ff8 to 00d51003 has its CatchHandler @ 00d51494 */
  FUN_00d519a8(&local_90,param_1);
  plVar7 = param_2 + 0x235;
  uVar5 = FUN_009fa6cc(plVar7,&local_2b0);
  if (((((uVar5 & 1) != 0) && (uVar5 = FUN_009fa6cc(param_2 + 0x23c,&local_278), (uVar5 & 1) != 0))
      && (uVar5 = FUN_009fa6cc(param_2 + 0x243,&local_240), (uVar5 & 1) != 0)) &&
     ((uVar5 = FUN_009fa6cc(param_2 + 0x24a,&local_208), (uVar5 & 1) != 0 &&
      (local_90 == (char *)0x0)))) {
                    /* try { // try from 00d5106c to 00d51073 has its CatchHandler @ 00d513e4 */
    iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0xd));
    local_80 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    uStack_78 = 0x17600000043;
    if (iVar3 != 0) {
                    /* try { // try from 00d513b0 to 00d513df has its CatchHandler @ 00d513e4 */
      uVar4 = FUN_01236a60(iVar3);
      uStack_2d8 = 0x31;
      local_2e0 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
      FUN_01236684(iVar3,uVar4,&local_2e0,&local_80);
    }
    lVar9 = param_2[0x12];
                    /* try { // try from 00d5108c to 00d51093 has its CatchHandler @ 00d513e0 */
    pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0xd));
    pcVar14 = local_90;
    if ((int)lVar9 == 2) goto joined_r0x00d51370;
  }
                    /* try { // try from 00d5109c to 00d511d3 has its CatchHandler @ 00d514cc */
  FUN_0121cbc8(plVar7,&local_2b0,0,0x7fffffff);
  param_2[0x238] = CONCAT26(uStack_292,CONCAT24(uStack_294,uStack_298));
  param_2[0x237] = CONCAT44(uStack_29c,local_2a0);
  *(ulong *)((long)param_2 + 0x11c6) = CONCAT26(uStack_28c,CONCAT42(uStack_290,uStack_292));
  FUN_0121cbc8(param_2 + 0x23a,&local_288,0,0x7fffffff);
  FUN_0121cbc8(param_2 + 0x23c,&local_278,0,0x7fffffff);
  *(ulong *)((long)param_2 + 0x11fe) = CONCAT26(uStack_254,CONCAT42(uStack_258,uStack_25a));
  param_2[0x23f] = CONCAT26(uStack_25a,CONCAT24(uStack_25c,uStack_260));
  param_2[0x23e] = CONCAT44(uStack_264,local_268);
  FUN_0121cbc8(param_2 + 0x241,&local_250,0,0x7fffffff);
  FUN_0121cbc8(param_2 + 0x243,&local_240,0,0x7fffffff);
  param_2[0x246] = CONCAT26(uStack_222,CONCAT24(uStack_224,uStack_228));
  param_2[0x245] = CONCAT44(uStack_22c,local_230);
  *(ulong *)((long)param_2 + 0x1236) = CONCAT26(uStack_21c,CONCAT42(uStack_220,uStack_222));
  FUN_0121cbc8(param_2 + 0x248,&local_218,0,0x7fffffff);
  FUN_0121cbc8(param_2 + 0x24a,&local_208,0,0x7fffffff);
  *(ulong *)((long)param_2 + 0x126e) = CONCAT26(uStack_1e4,CONCAT42(uStack_1e8,uStack_1ea));
  param_2[0x24d] = CONCAT26(uStack_1ea,CONCAT24(uStack_1ec,uStack_1f0));
  param_2[0x24c] = CONCAT44(uStack_1f4,local_1f8);
  FUN_0121cbc8(param_2 + 0x24f,&local_1e0,0,0x7fffffff);
                    /* try { // try from 00d511d8 to 00d511df has its CatchHandler @ 00d51498 */
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0xd));
  local_80 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  uStack_78 = 0x17600000043;
  if (iVar3 != 0) {
                    /* try { // try from 00d5137c to 00d513ab has its CatchHandler @ 00d51498 */
    uVar4 = FUN_01236a60(iVar3);
    uStack_2d8 = 0x31;
    local_2e0 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(iVar3,uVar4,&local_2e0,&local_80);
  }
  lVar9 = param_2[0x12];
                    /* try { // try from 00d511f8 to 00d511ff has its CatchHandler @ 00d51490 */
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0xd));
  pcVar14 = local_90;
  if ((int)lVar9 == 1) {
    local_90 = (char *)0x0;
    lVar9 = *(long *)(param_1 + 0xd8);
    local_328 = pcVar14;
                    /* try { // try from 00d51340 to 00d5134b has its CatchHandler @ 00d513e8 */
    FUN_00d82d60(param_2 + 1,plVar7,param_2 + 0x243,*(undefined1 *)(lVar9 + 0x188),
                 *(undefined4 *)(lVar9 + 0x1b0),lVar9 + 400,&local_328);
    pcVar14 = local_328;
    if (local_328 != (char *)0x0) {
      FUN_00d23b74(local_328);
      operator_delete(pcVar14);
    }
    local_328 = (char *)0xffffffffffffffff;
    pcVar14 = local_90;
  }
  else if ((int)lVar9 == 2) {
    local_90 = (char *)0x0;
    lVar9 = *(long *)(param_1 + 0xd8);
    local_330 = pcVar14;
                    /* try { // try from 00d5123c to 00d51247 has its CatchHandler @ 00d513f8 */
    FUN_00d82e88(param_2 + 1,plVar7,param_2 + 0x243,*(undefined1 *)(lVar9 + 0x188),
                 *(undefined4 *)(lVar9 + 0x1b0),lVar9 + 400,&local_330);
    pcVar14 = local_330;
    if (local_330 != (char *)0x0) {
      FUN_00d23b74(local_330);
      operator_delete(pcVar14);
    }
    local_330 = (char *)0xffffffffffffffff;
    pcVar14 = local_90;
  }
joined_r0x00d51370:
  local_90 = pcVar14;
  if (pcVar14 != (char *)0x0) {
    FUN_00d23b74(pcVar14);
    operator_delete(pcVar14);
  }
  FUN_0121c4d4(&local_1e0);
  FUN_0121c4d4(&local_208);
  FUN_0121c4d4(&local_218);
  FUN_0121c4d4(&local_240);
  FUN_0121c4d4(&local_250);
  FUN_0121c4d4(&local_278);
  FUN_0121c4d4(&local_288);
  FUN_0121c4d4(&local_2b0);
  FUN_0121c4d4(&local_170);
  FUN_0121c4d4(&local_198);
  FUN_0121c4d4(&local_1a8);
  FUN_0121c4d4(&local_1d0);
  return;
}

