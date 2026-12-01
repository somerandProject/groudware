// rea decompile_all
// name: FUN_00d360dc
// address: 0xd360dc
// body: available
// range: 0xd360dc-0xd3895f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd3895c to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00d360dc(long *param_1,long param_2,undefined8 *param_3,undefined8 *param_4,long *param_5,
                 long param_6)

{
  long *plVar1;
  char *pcVar2;
  long *plVar3;
  undefined1 *puVar4;
  long *plVar5;
  undefined1 *puVar6;
  char *pcVar7;
  short *psVar8;
  int iVar9;
  undefined8 **ppuVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  byte bVar15;
  uint uVar16;
  undefined8 uVar17;
  ulong uVar18;
  long *plVar19;
  void *pvVar20;
  ulong uVar21;
  long *plVar22;
  uint uVar23;
  long lVar24;
  int *piVar25;
  undefined4 uVar26;
  undefined8 *puVar27;
  long lVar28;
  char *pcVar29;
  undefined4 *puVar30;
  long lVar31;
  long lVar32;
  long *plVar33;
  undefined4 *puVar34;
  int iVar35;
  undefined8 *puVar36;
  ulong uVar37;
  undefined8 uVar38;
  long lVar39;
  ulong local_300;
  ulong local_2f8;
  undefined8 *local_240;
  undefined8 *local_238;
  long *local_230;
  long local_228;
  long *local_220;
  undefined8 local_218;
  long *local_210;
  undefined4 *local_208;
  undefined4 local_200;
  long *local_1f8;
  undefined4 *local_1f0;
  int local_1e8;
  long *local_1e0;
  int iStack_1d8;
  undefined4 uStack_1d4;
  undefined4 *local_1b0;
  undefined4 local_1a8;
  long *local_1a0;
  undefined1 auStack_198 [8];
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined2 uStack_184;
  undefined2 uStack_182;
  undefined4 uStack_180;
  short asStack_17c [2];
  undefined1 *local_178;
  undefined8 uStack_170;
  char *local_168;
  undefined8 local_160;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined2 uStack_14c;
  undefined2 uStack_14a;
  undefined4 uStack_148;
  short asStack_144 [2];
  undefined1 *local_140;
  undefined8 uStack_138;
  undefined4 *local_130;
  undefined4 *local_128;
  undefined4 local_120;
  uint local_118 [2];
  char *local_110;
  undefined4 local_108;
  undefined4 uStack_104;
  uint local_100 [2];
  uint local_f8 [2];
  undefined *local_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  long *local_e0;
  ulong uStack_d8;
  char *local_d0;
  undefined4 uStack_c8;
  uint uStack_c4;
  long *local_c0;
  undefined8 uStack_b8;
  long *local_b0;
  undefined8 uStack_a8;
  long *local_a0;
  undefined8 uStack_98;
  long *local_90;
  undefined8 uStack_88;
  
  lVar24 = param_1[0x26f];
  local_240 = param_3;
  local_238 = param_4;
  if (lVar24 == 0) {
    local_f8[0] = 0;
  }
  else {
    if (((((int)param_1[0xa3] - 5U < 2) && (*(int *)((long)param_1 + 0x51c) == 0)) &&
        (0 < (int)param_1[0xa4])) && ((long *)param_1[0x25f] != (long *)0x0)) {
      lVar28 = *(long *)param_1[0x25f] + 0x20;
    }
    else {
      lVar28 = lVar24 + 0x10c8;
    }
    local_f8[0] = FUN_00d82c64(lVar24 + 8,lVar28);
  }
  lVar24 = param_1[0x29c];
  if (lVar24 == 0) {
    local_100[0] = 0;
  }
  else {
    if ((((int)param_1[0xa3] - 5U < 2) && (*(int *)((long)param_1 + 0x51c) == 0)) &&
       ((0 < (int)param_1[0xa4] && ((long *)param_1[0x28c] != (long *)0x0)))) {
      lVar28 = *(long *)param_1[0x28c] + 0x20;
    }
    else {
      lVar28 = lVar24 + 0x10c8;
    }
    local_100[0] = FUN_00d82c64(lVar24 + 8,lVar28);
  }
  plVar1 = param_1 + 2;
  local_230 = param_5;
  uVar17 = FUN_0108f990(0);
  FUN_01092b54(&local_168,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x9fa0000002a,plVar1,0,uVar17
              );
  if (local_168 != (char *)0x0) {
    uVar16 = *(uint *)(param_1 + 0x131);
    if (uVar16 < 7) {
      local_90 = (long *)(&PTR_s_NotInitialized_013e65f0)[(int)uVar16];
      uVar26 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar16 * 4);
    }
    else {
      uVar26 = 3;
      local_90 = (long *)&DAT_002873af;
    }
    uStack_88 = CONCAT44(uStack_88._4_4_,uVar26);
    iStack_1d8 = 3;
    local_1a0 = (long *)0x2c6e94;
    auStack_198._0_4_ = 5;
    local_1e0 = (long *)&DAT_0029b1fb;
                    /* try { // try from 00d3627c to 00d3631b has its CatchHandler @ 00d38b08 */
    FUN_008bcf9c(&local_168,&local_1a0,&local_1e0,&local_90);
    pcVar2 = local_168;
    local_1a0 = (long *)0x0;
    uStack_c8 = 3;
    local_d0 = "%{}";
    uStack_88._0_4_ = 3;
    uStack_88._4_4_ = uStack_c4;
    auStack_198 = (undefined1  [8])((ulong)(uint)auStack_198._4_4_ << 0x20);
    local_1e0 = (long *)0x0;
    iStack_1d8 = 0;
    local_90 = (long *)&DAT_0029b1fb;
    FUN_0117da1c(&local_1a0,&local_1e0,&local_d0,&local_90);
    pcVar2 = pcVar2 + 0x40;
    uStack_98 = (ulong)auStack_198;
    local_a0 = local_1a0;
    FUN_0117db64(pcVar2,&local_a0);
    uStack_b8 = CONCAT44(uStack_1d4,iStack_1d8);
    local_b0 = (long *)0x2c115f;
    uStack_a8 = CONCAT44(uStack_a8._4_4_,0x2c);
    local_c0 = local_1e0;
    FUN_0117d7a0(pcVar2,&local_b0,&local_c0);
    FUN_0117dc58(pcVar2,&local_d0);
    uVar16 = *(uint *)(param_1 + 0x131);
    if (uVar16 < 7) {
      local_90 = (long *)(&PTR_s_NotInitialized_013e65f0)[(int)uVar16];
      uVar26 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar16 * 4);
    }
    else {
      uVar26 = 3;
      local_90 = (long *)&DAT_002873af;
    }
    uStack_88 = CONCAT44(uStack_88._4_4_,uVar26);
    iStack_1d8 = 3;
    local_1a0 = (long *)0x2c6e94;
    auStack_198._0_4_ = 5;
    local_1e0 = (long *)&DAT_0029b1fb;
                    /* try { // try from 00d36380 to 00d36393 has its CatchHandler @ 00d38af8 */
    uVar17 = FUN_008bcf9c(&local_168,&local_1a0,&local_1e0,&local_90);
    if (param_1[0x26f] == 0) {
      uStack_98 = CONCAT44(uStack_98._4_4_,7);
      local_a0 = (long *)0x2b74f2;
    }
    else {
                    /* try { // try from 00d363a0 to 00d363ff has its CatchHandler @ 00d38b00 */
      FUN_00d06a60(&local_a0,local_f8);
    }
    local_1a0 = (long *)0x26db0a;
    local_1e0 = (long *)&DAT_0029b1fb;
    auStack_198._0_4_ = 0x12;
    iStack_1d8 = 3;
    uVar17 = FUN_008bcf9c(uVar17,&local_1a0,&local_1e0,&local_a0);
    if (param_1[0x29c] == 0) {
      uStack_a8 = CONCAT44(uStack_a8._4_4_,7);
      local_b0 = (long *)0x2b74f2;
    }
    else {
                    /* try { // try from 00d3640c to 00d3646b has its CatchHandler @ 00d38afc */
      FUN_00d06a60(&local_b0,local_100);
    }
    local_1a0 = (long *)0x2c41e3;
    local_1e0 = (long *)&DAT_0029b1fb;
    auStack_198._0_4_ = 0x12;
    iStack_1d8 = 3;
    uVar17 = FUN_008bcf9c(uVar17,&local_1a0,&local_1e0,&local_b0);
                    /* try { // try from 00d36470 to 00d3647b has its CatchHandler @ 00d38af4 */
    FUN_01211ea4(&local_c0,param_2);
    local_1a0 = (long *)0x2a8e4c;
    local_1e0 = (long *)&DAT_0029b1fb;
    auStack_198._0_4_ = 7;
    iStack_1d8 = 3;
                    /* try { // try from 00d364a4 to 00d364b7 has its CatchHandler @ 00d38ae4 */
    uVar17 = FUN_008ad3f0(uVar17,&local_1a0,&local_1e0,&local_c0);
                    /* try { // try from 00d364bc to 00d364c7 has its CatchHandler @ 00d38ae0 */
    FUN_01211ea4(&local_d0,param_6);
    local_1a0 = (long *)0x294202;
    local_1e0 = (long *)&DAT_0029b1fb;
    auStack_198._0_4_ = 9;
    iStack_1d8 = 3;
                    /* try { // try from 00d364f0 to 00d36503 has its CatchHandler @ 00d38ad0 */
    FUN_008ad3f0(uVar17,&local_1a0,&local_1e0,&local_d0);
    FUN_0121c4d4(&local_d0);
    FUN_0121c4d4(&local_c0);
  }
  FUN_0109275c(&local_168);
  plVar3 = (long *)(param_2 + 0x130);
  FUN_00d5dfe4(plVar3,0,*(undefined4 *)(param_2 + 0x138));
  local_220 = plVar3;
  FUN_00d5e210(plVar3,*(undefined4 *)(param_6 + 0x138));
  local_110 = "";
  local_108 = 0;
  uStack_104 = 0;
  if (*(int *)(param_6 + 0x138) != 0) {
    puVar4 = (undefined1 *)((long)&uStack_138 + 4);
    uVar37 = 0;
    pcVar2 = (char *)((long)&local_160 + 4);
    local_228 = param_6 + 0x98;
    plVar3 = param_1 + 4;
    plVar5 = (long *)(auStack_198 + 4);
    puVar6 = (undefined1 *)((long)&uStack_170 + 4);
    do {
      lVar24 = *(long *)(param_6 + 0x130);
      puVar27 = *(undefined8 **)(lVar24 + uVar37 * 8);
      piVar25 = &DAT_002bc31a;
      if ((int *)*puVar27 != (int *)0x0) {
        piVar25 = (int *)*puVar27;
      }
      if (*(int *)(puVar27 + 1) == 5) {
        bVar13 = false;
        bVar11 = false;
        bVar12 = *piVar25 == 0x69647561 && (*(byte *)(piVar25 + 1) ^ 0x6f) == 0;
        bVar14 = *piVar25 == 0x65646976 && (*(byte *)(piVar25 + 1) ^ 0x6f) == 0;
      }
      else if (*(int *)(puVar27 + 1) == 7) {
        if (*piVar25 == 0x7373656d && *(int *)((long)piVar25 + 3) == 0x65676173) {
          bVar13 = *(int *)(puVar27 + 0x3f) == 0;
        }
        else {
          bVar13 = false;
        }
        bVar12 = false;
        bVar14 = false;
        if (*piVar25 == 0x7373656d && *(int *)((long)piVar25 + 3) == 0x65676173) {
          bVar11 = *(int *)(puVar27 + 0x3f) != 0;
        }
        else {
          bVar11 = false;
        }
      }
      else {
        bVar12 = false;
        bVar14 = false;
        bVar13 = false;
        bVar11 = false;
      }
      local_118[0] = 0;
      local_108 = 0x19;
      local_110 = "Media stream is disabled.";
      lVar28 = *(long *)(lVar24 + uVar37 * 8);
      if (*(int *)(lVar28 + 0x18) == 1) {
        pcVar29 = *(char **)(lVar28 + 0x10);
        pcVar7 = "";
        if (pcVar29 != (char *)0x0) {
          pcVar7 = pcVar29;
        }
        if (*pcVar7 != '0') goto LAB_00d36764;
LAB_00d36dd0:
        uVar17 = FUN_0108f990(0);
        FUN_01092b54(&local_168,"/builds/master/acrobits/siplib/src/Rtp.cpp",0xc9c0000002a,plVar1,0,
                     uVar17);
        if (local_168 != (char *)0x0) {
          uVar16 = *(uint *)(param_1 + 0x131);
          if (uVar16 < 7) {
            local_90 = (long *)(&PTR_s_NotInitialized_013e65f0)[(int)uVar16];
            uVar26 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar16 * 4);
          }
          else {
            uVar26 = 3;
            local_90 = (long *)&DAT_002873af;
          }
          uStack_88 = CONCAT44(uStack_88._4_4_,uVar26);
          iStack_1d8 = 3;
          local_1a0 = (long *)0x2c6e94;
          auStack_198._0_4_ = 5;
          local_1e0 = (long *)&DAT_0029b1fb;
                    /* try { // try from 00d36e64 to 00d36f07 has its CatchHandler @ 00d38b28 */
          FUN_008bcf9c(&local_168,&local_1a0,&local_1e0,&local_90);
          pcVar7 = local_168;
          uStack_c8 = 3;
          local_1a0 = (long *)0x0;
          auStack_198 = (undefined1  [8])((ulong)(uint)auStack_198._4_4_ << 0x20);
          local_d0 = "%{}";
          uStack_88._0_4_ = 3;
          uStack_88._4_4_ = uStack_c4;
          local_1e0 = (long *)0x0;
          iStack_1d8 = 0;
          local_90 = (long *)&DAT_0029b1fb;
          FUN_0117da1c(&local_1a0,&local_1e0,&local_d0,&local_90);
          pcVar7 = pcVar7 + 0x40;
          uStack_98 = (ulong)auStack_198;
          local_a0 = local_1a0;
          FUN_0117db64(pcVar7,&local_a0);
          uStack_b8._0_4_ = iStack_1d8;
          uStack_b8._4_4_ = uStack_1d4;
          local_c0 = local_1e0;
          local_b0 = (long *)0x2739e5;
          uStack_a8 = CONCAT44(uStack_a8._4_4_,0x27);
          FUN_0117d7a0(pcVar7,&local_b0,&local_c0);
          FUN_0117dc58(pcVar7,&local_d0);
          pcVar7 = local_168;
          local_1e0 = (long *)0x0;
          iStack_1d8 = 0;
          local_90 = (long *)0x0;
          local_c0 = (long *)0x2c72ed;
          uStack_88 = (ulong)uStack_88._4_4_ << 0x20;
          uStack_b8 = CONCAT44(uStack_b8._4_4_,0x15);
          uStack_98 = uStack_b8;
          local_a0 = (long *)0x2c72ed;
                    /* try { // try from 00d36f38 to 00d36f8f has its CatchHandler @ 00d38b24 */
          FUN_0117da1c(&local_1e0,&local_90,&local_c0,&local_a0);
          uStack_a8 = CONCAT44(uStack_1d4,iStack_1d8);
          pcVar7 = pcVar7 + 0x40;
          local_b0 = local_1e0;
          FUN_0117db64(pcVar7,&local_b0);
          auStack_198 = (undefined1  [8])uStack_88;
          local_1a0 = local_90;
          FUN_0117e344(pcVar7,uVar37,0,4,&local_1a0);
          FUN_0117dc58(pcVar7,&local_c0);
          iStack_1d8 = 3;
          local_1a0 = (long *)0x28db56;
          auStack_198._0_4_ = 6;
          local_1e0 = (long *)&DAT_0029b1fb;
                    /* try { // try from 00d36fb4 to 00d36fc7 has its CatchHandler @ 00d38b20 */
          FUN_008bcf9c(&local_168,&local_1a0,&local_1e0,&local_110);
        }
        FUN_0109275c(&local_168);
        local_218 = *(undefined8 *)(*(long *)(param_6 + 0x130) + uVar37 * 8);
        *(undefined8 *)(*(long *)(param_6 + 0x130) + uVar37 * 8) = 0;
        iVar35 = *(int *)(param_2 + 0x138);
        if (iVar35 == *(int *)(param_2 + 0x13c)) {
                    /* try { // try from 00d36ff8 to 00d37007 has its CatchHandler @ 00d38b0c */
          FUN_00d59034(local_220,(long)iVar35,0,local_218,1);
        }
        else {
          *(undefined8 *)(*(long *)(param_2 + 0x130) + (long)iVar35 * 8) = local_218;
          *(int *)(param_2 + 0x138) = iVar35 + 1;
        }
        local_218 = 0;
        FUN_00d3d74c(&local_218);
        FUN_00d41658(*(undefined8 *)
                      (*(long *)(param_2 + 0x130) + (long)*(int *)(param_2 + 0x138) * 8 + -8));
      }
      else {
LAB_00d36764:
        local_108 = 0x1c;
        local_110 = "Unsupported media transport.";
        lVar24 = *(long *)(lVar24 + uVar37 * 8);
        puVar30 = *(undefined4 **)(lVar24 + 0x30);
        local_120 = *(undefined4 *)(lVar24 + 0x38);
        local_128 = &DAT_002bc31a;
        if (puVar30 != (undefined4 *)0x0) {
          local_128 = puVar30;
        }
        uVar18 = FUN_00d3ec20(local_118,&local_128);
        if ((uVar18 & 1) == 0) goto LAB_00d36dd0;
        if ((local_118[0] & 0xfffffff3) != 0) {
          if ((local_118[0] & 0xffffffcf) == 0) {
            lVar28 = *(long *)(*(long *)(param_6 + 0x130) + uVar37 * 8);
            lVar24 = local_228;
            if (*(int *)(lVar28 + 0x78) != 0 || *(int *)(lVar28 + 0x88) != 0) {
              lVar24 = lVar28 + 0x70;
            }
            if (*(int *)(lVar24 + 8) == 0 && *(int *)(lVar24 + 0x18) == 0) {
              local_108 = 0x4d;
              local_110 = 
              "The specified media type is not supported over UDP/TLS/RTP/SAVP[F] transport.";
              if ((bool)(bVar12 | bVar14)) {
                local_108 = 0x5e;
                local_110 = 
                "Peer requires secure session via RTP/SAVP[F]+DTLS but doesn\'t provide all required attributes."
                ;
              }
            }
            else {
              local_108 = 0x4d;
              local_110 = 
              "The specified media type is not supported over UDP/TLS/RTP/SAVP[F] transport.";
              if (bVar12 || bVar14) {
                iVar35 = *(int *)(param_6 + 0x118);
                if (*(int *)(lVar28 + 0x2b0) != 0) {
                  iVar35 = *(int *)(lVar28 + 0x2b0);
                }
                local_108 = 0x5e;
                local_110 = 
                "Peer requires secure session via RTP/SAVP[F]+DTLS but doesn\'t provide all required attributes."
                ;
                if (iVar35 - 1U < 3) {
                  uVar16 = *(uint *)(param_1 + 0x84);
                  local_108 = 0x52;
                  local_110 = 
                  "Peer requires secure session via RTP/SAVP[F]+DTLS which is disabled on local side."
                  ;
                  goto LAB_00d369c0;
                }
              }
            }
          }
          else if (local_118[0] < 4) {
            local_108 = 0x44;
            local_110 = "The specified media type is not supported over RTP/AVP[F] transport.";
            if ((bool)(bVar12 | bVar14)) {
              local_108 = 0x4a;
              local_110 = 
              "Not a secure session; RTP/SAVP[F]+SDES or +DTLS is required on local side.";
              if (((int)param_1[0x9d] != 2) && ((int)param_1[0x84] != 2)) goto LAB_00d369f0;
            }
          }
          else if ((local_118[0] & 0xffffff3f) == 0) {
            local_108 = 0x3e;
            local_110 = "The specified media type is not supported over MSRP transport.";
            if (bVar13 || bVar11) goto LAB_00d369f0;
          }
          else {
            local_108 = 0x1c;
            local_110 = "Unsupported media transport.";
          }
          goto LAB_00d36dd0;
        }
        lVar28 = *(long *)(*(long *)(param_6 + 0x130) + uVar37 * 8);
        lVar24 = local_228;
        if (*(int *)(lVar28 + 0x78) != 0 || *(int *)(lVar28 + 0x88) != 0) {
          lVar24 = lVar28 + 0x70;
        }
        bVar11 = false;
        if (*(int *)(lVar24 + 8) != 0 || *(int *)(lVar24 + 0x18) != 0) {
          iVar35 = *(int *)(param_6 + 0x118);
          if (*(int *)(lVar28 + 0x2b0) != 0) {
            iVar35 = *(int *)(lVar28 + 0x2b0);
          }
          bVar11 = iVar35 - 1U < 3;
        }
        iVar35 = *(int *)(lVar28 + 0x2a8);
        local_108 = 0x45;
        local_110 = "The specified media type is not supported over RTP/SAVP[F] transport.";
        if (!(bool)(bVar12 | bVar14)) goto LAB_00d36dd0;
        local_108 = 0x62;
        local_110 = 
        "Peer requires secure session via RTP/SAVP[F] but doesn\'t offer a supported key exchange mechanism."
        ;
        if ((bool)(iVar35 == 0 & (bVar11 ^ 1U))) goto LAB_00d36dd0;
        if (((bVar11 || iVar35 == 0) || (*(uint *)(param_1 + 0x9d) == 0)) &&
           ((iVar35 != 0 || (((bool)(bVar11 ^ 1) || (*(uint *)(param_1 + 0x84) == 0)))))) {
          uVar16 = *(uint *)(param_1 + 0x9d) | *(uint *)(param_1 + 0x84);
          local_108 = 0x61;
          local_110 = 
          "Peer requires secure session via RTP/SAVP[F]+SDES or +DTLS which are both disabled on local side."
          ;
LAB_00d369c0:
          if (uVar16 == 0) goto LAB_00d36dd0;
        }
LAB_00d369f0:
        if (!bVar12) {
          if (bVar14) {
            local_108 = 0x41;
            local_110 = "No video codec is enabled on local side for current network type.";
            if ((int)param_1[(ulong)local_100[0] * 0x16 + 0x5a] != 0) {
              local_108 = 0x2d;
              local_110 = "Video is not desired on local side right now.";
              if ((*(byte *)(param_1 + 0x14b) & 6) != 0) {
                local_108 = 0x31;
                local_110 = "Problem with video media local network transport.";
                plVar19 = param_1 + 0x276;
                if (param_1[0x29c] != 0) goto LAB_00d36aa0;
              }
            }
          }
          else if (!bVar13) {
            local_108 = 0x19;
            local_110 = "Media type not supported.";
          }
          else {
            local_108 = 0x36;
            local_110 = "Text messages are not desired on local side right now.";
            if ((*(byte *)(param_1 + 0x14b) >> 3 & 1) != 0) {
              local_108 = 0x38;
              local_110 = "Problem with text message media local network transport.";
              if ((param_1[0x2a5] != 0) && (*(int *)(param_1[0x2a5] + 0xdc) - 1U < 4)) {
                local_108 = 0x33;
                local_110 = "Already chose an earlier text message media stream.";
                if (*local_230 != 0) goto LAB_00d36dd0;
                plVar19 = operator_new(0x18);
                lVar24 = *(long *)(param_6 + 0x130);
                *(int *)plVar19 = (int)uVar37;
                pcVar7 = (char *)((long)plVar19 + 0xc);
                pcVar7[0] = '\0';
                pcVar7[1] = '\0';
                pcVar7[2] = '\0';
                pcVar7[3] = '\0';
                pcVar7[4] = '\0';
                pcVar7[5] = '\0';
                pcVar7[6] = '\0';
                pcVar7[7] = '\0';
                pcVar7 = (char *)((long)plVar19 + 4);
                pcVar7[0] = '\0';
                pcVar7[1] = '\0';
                pcVar7[2] = '\0';
                pcVar7[3] = '\0';
                pcVar7[4] = '\0';
                pcVar7[5] = '\0';
                pcVar7[6] = '\0';
                pcVar7[7] = '\0';
                pcVar7 = (char *)((long)plVar19 + 0x14);
                pcVar7[0] = '\0';
                pcVar7[1] = '\0';
                pcVar7[2] = '\0';
                pcVar7[3] = '\0';
                lVar24 = *(long *)(lVar24 + uVar37 * 8);
                uVar16 = *(uint *)(lVar24 + 0x148);
                local_108 = 0x1e;
                local_110 = "Missing remote path attribute.";
                local_1e0 = plVar19;
                if (uVar16 == 0) {
LAB_00d375b4:
                  bVar14 = false;
LAB_00d375b8:
                  FUN_00cd0b4c(plVar19 + 1,(int)plVar19[2]);
                  pvVar20 = (void *)plVar19[1];
                  if (*(int *)((long)plVar19 + 0x14) != 0) {
                    memset(pvVar20,0,(long)*(int *)((long)plVar19 + 0x14) * 0x88);
                    pvVar20 = (void *)plVar19[1];
                  }
                  if (pvVar20 != (void *)0x0) {
                    operator_delete__(pvVar20);
                  }
                  operator_delete(plVar19);
                  goto joined_r0x00d375f8;
                }
                plVar22 = plVar19 + 1;
                if ((int)uVar16 < 0) {
                  FUN_00cd0b4c(plVar22,-uVar16);
                }
                else {
                  if (0xf0f0f0 < uVar16) {
                    local_160 = CONCAT44(local_160._4_4_,0x1c);
                    local_168 = "Requested capacity too large";
                    /* try { // try from 00d38948 to 00d3895f has its CatchHandler @ 00d38a28 */
                    /* WARNING: Subroutine does not return */
                    FUN_0107f68c(&local_168,"/builds/master/acrobits/ali/src/ali_array.h",
                                 0x8c10000002b);
                  }
                    /* try { // try from 00d36d9c to 00d36db7 has its CatchHandler @ 00d38a30 */
                  FUN_00cd7564(plVar22,uVar16);
                  FUN_00cd7628(plVar22,uVar16 - (int)plVar19[2]);
                }
                iVar35 = (int)plVar19[2];
                if (iVar35 != 0) {
                  lVar31 = (long)iVar35 << 4;
                  lVar28 = (long)iVar35 * 0x88;
                  do {
                    iVar35 = iVar35 + -1;
                    lVar28 = lVar28 + -0x88;
                    local_108 = 0x2d;
                    lVar32 = *(long *)(lVar24 + 0x140) + lVar31;
                    local_110 = "Ill-formed MSRP URI in remote path attribute.";
                    puVar30 = *(undefined4 **)(lVar32 + -0x10);
                    local_200 = *(undefined4 *)(lVar32 + -8);
                    local_208 = &DAT_002bc31a;
                    if (puVar30 != (undefined4 *)0x0) {
                      local_208 = puVar30;
                    }
                    /* try { // try from 00d373b8 to 00d373bf has its CatchHandler @ 00d38a78 */
                    bVar15 = FUN_00cc3428(plVar19[1] + lVar28,&local_208);
                    lVar31 = lVar31 + -0x10;
                  } while ((bVar15 & iVar35 != 0) != 0);
                  if ((bVar15 & 1) == 0) goto LAB_00d375b4;
                }
                    /* try { // try from 00d373dc to 00d373e3 has its CatchHandler @ 00d38a24 */
                plVar19 = operator_new(0x2e8);
                *plVar19 = (long)plVar19 + 0xc;
                plVar19[1] = 0;
                plVar19[2] = (long)plVar19 + 0x1c;
                plVar19[3] = 0;
                plVar19[9] = 0;
                plVar19[8] = 0;
                plVar19[0xb] = 0;
                plVar19[10] = 0;
                plVar19[4] = (long)plVar19 + 0x2c;
                plVar19[5] = 0;
                plVar19[6] = (long)plVar19 + 0x3c;
                plVar19[7] = 0;
                plVar19[10] = (long)plVar19 + 0x5c;
                memset(plVar19 + 0xc,0,600);
                plVar19[0xe] = (long)plVar19 + 0x7c;
                plVar19[0x10] = (long)plVar19 + 0x8c;
                plVar19[0x3f] = 0;
                plVar19[0x3e] = 0;
                plVar19[0x29] = 0;
                plVar19[0x28] = 0;
                plVar19[0x2f] = 0;
                plVar19[0x2e] = 0;
                plVar19[0x24] = (long)plVar19 + 300;
                plVar19[0x2e] = (long)plVar19 + 0x17c;
                plVar19[0x48] = (long)plVar19 + 0x24c;
                plVar19[0x34] = (long)plVar19 + 0x1ac;
                plVar19[0x39] = 0;
                plVar19[0x38] = 0;
                plVar19[0x1a] = (long)plVar19 + 0xdc;
                plVar19[0x3a] = (long)plVar19 + 0x1dc;
                plVar19[0x13] = 0;
                plVar19[0x12] = 0;
                plVar19[0x15] = 0;
                plVar19[0x14] = 0;
                plVar19[0x17] = 0;
                plVar19[0x16] = 0;
                plVar19[0x3e] = (long)plVar19 + 0x1fc;
                plVar19[0x27] = 0;
                plVar19[0x26] = 0;
                plVar19[0x2b] = 0;
                plVar19[0x2a] = 0;
                plVar19[0x2d] = 0;
                plVar19[0x2c] = 0;
                plVar19[0x40] = (long)plVar19 + 0x20c;
                plVar19[0x37] = 0;
                plVar19[0x36] = 0;
                plVar19[0x3d] = 0;
                plVar19[0x3c] = 0;
                plVar19[0x42] = (long)plVar19 + 0x21c;
                plVar19[0x53] = 0;
                plVar19[0x52] = 0;
                plVar19[0x55] = 0;
                plVar19[0x54] = 0;
                plVar19[0x22] = (long)plVar19 + 0x11c;
                plVar19[0x44] = (long)plVar19 + 0x22c;
                plVar19[0x30] = (long)plVar19 + 0x18c;
                plVar19[0x4e] = (long)plVar19 + 0x27c;
                lVar24 = *(long *)(param_6 + 0x130);
                plVar19[0x46] = (long)plVar19 + 0x23c;
                plVar19[0x18] = (long)plVar19 + 0xcc;
                plVar19[0x32] = (long)plVar19 + 0x19c;
                plVar19[0x38] = (long)plVar19 + 0x1cc;
                plVar19[0x4c] = (long)plVar19 + 0x26c;
                plVar19[0x1c] = 0;
                plVar19[0x1d] = 0;
                *(undefined1 *)(plVar19 + 0x1e) = 0;
                plVar19[0x5a] = 0;
                plVar19[0x59] = 0;
                plVar19[0x5c] = 0;
                plVar19[0x5b] = 0;
                plVar19[0x1f] = 0;
                plVar19[0x20] = 0;
                *(undefined4 *)(plVar19 + 0x21) = 0;
                plVar19[0x4a] = (long)plVar19 + 0x25c;
                *(undefined4 *)(plVar19 + 0x56) = 0;
                plVar19[0x58] = 0;
                plVar19[0x57] = 0;
                local_90 = plVar19;
                    /* try { // try from 00d3753c to 00d3754b has its CatchHandler @ 00d38a1c */
                FUN_0121cbc8(plVar19,*(undefined8 *)(lVar24 + uVar37 * 8),0,0x7fffffff);
                    /* try { // try from 00d37560 to 00d3756b has its CatchHandler @ 00d38a18 */
                FUN_0121cbc8(local_90 + 6,*(long *)(*(long *)(param_6 + 0x130) + uVar37 * 8) + 0x30,
                             0,0x7fffffff);
                plVar19 = local_90;
                local_168 = "*";
                local_160 = CONCAT44(local_160._4_4_,1);
                    /* try { // try from 00d37584 to 00d3758f has its CatchHandler @ 00d38a14 */
                FUN_0121c414(&local_1a0,&local_168);
                iVar35 = (int)plVar19[9];
                if (iVar35 == *(int *)((long)plVar19 + 0x4c)) {
                    /* try { // try from 00d375a4 to 00d375af has its CatchHandler @ 00d389e8 */
                  FUN_006a80f4(plVar19 + 8,(long)iVar35,0,&local_1a0);
                }
                else {
                  puVar27 = (undefined8 *)(plVar19[8] + (long)iVar35 * 0x10);
                  *(undefined4 *)(puVar27 + 1) = 0;
                  *(undefined1 *)((long)puVar27 + 0xc) = 0;
                  *puVar27 = (undefined1 *)((long)puVar27 + 0xc);
                  FUN_0121c688(puVar27,&local_1a0);
                  *(int *)(plVar19 + 9) = (int)plVar19[9] + 1;
                }
                uVar17 = FUN_0121c4d4(&local_1a0);
                    /* try { // try from 00d377dc to 00d377e7 has its CatchHandler @ 00d38a10 */
                FUN_00d4a6e0(uVar17,local_90,param_1 + 0x2a4,0);
                if ((int)param_1[0x55] != 0) {
                  lVar24 = 0;
                  uVar18 = 0;
                  do {
                    plVar19 = local_90;
                    local_160 = 0;
                    /* try { // try from 00d37858 to 00d3785f has its CatchHandler @ 00d38a60 */
                    local_168 = pcVar2;
                    FUN_0109fde4(param_1[0x54] + lVar24,&local_168);
                    iVar35 = (int)plVar19[0x2b];
                    if (iVar35 == *(int *)((long)plVar19 + 0x15c)) {
                    /* try { // try from 00d37874 to 00d3787f has its CatchHandler @ 00d38a5c */
                      FUN_006a80f4(plVar19 + 0x2a,(long)iVar35,0,&local_168);
                    }
                    else {
                      puVar27 = (undefined8 *)(plVar19[0x2a] + (long)iVar35 * 0x10);
                      *(undefined4 *)(puVar27 + 1) = 0;
                      *(undefined1 *)((long)puVar27 + 0xc) = 0;
                      *puVar27 = (undefined1 *)((long)puVar27 + 0xc);
                      FUN_0121c688(puVar27,&local_168);
                      *(int *)(plVar19 + 0x2b) = (int)plVar19[0x2b] + 1;
                    }
                    FUN_0121c4d4(&local_168);
                    uVar18 = uVar18 + 1;
                    lVar24 = lVar24 + 0x30;
                  } while (uVar18 != *(uint *)(param_1 + 0x55));
                }
                local_210 = local_90;
                iVar35 = *(int *)(param_2 + 0x138);
                local_90 = (long *)0x0;
                if (iVar35 == *(int *)(param_2 + 0x13c)) {
                    /* try { // try from 00d378a0 to 00d378af has its CatchHandler @ 00d389d8 */
                  FUN_00d59034(local_220,(long)iVar35,0,local_210,1);
                }
                else {
                  *(long **)(*(long *)(param_2 + 0x130) + (long)iVar35 * 8) = local_210;
                  *(int *)(param_2 + 0x138) = iVar35 + 1;
                }
                plVar19 = local_230;
                local_210 = (long *)0x0;
                FUN_00d3d74c(&local_210);
                if ((int *)*plVar19 == (int *)0x0) {
                  *plVar19 = (long)local_1e0;
LAB_00d37970:
                  FUN_00d3d74c(&local_90);
                }
                else {
                    /* try { // try from 00d378f0 to 00d378f3 has its CatchHandler @ 00d389f8 */
                  FUN_00d41658(*(undefined8 *)(*local_220 + (long)*(int *)*plVar19 * 8));
                  plVar22 = local_1e0;
                  plVar33 = (long *)*plVar19;
                  local_1e0 = (long *)0x0;
                  *plVar19 = (long)plVar22;
                  if ((plVar33 == plVar22) || (plVar33 == (long *)0x0)) goto LAB_00d37970;
                  FUN_00cd0b4c(plVar33 + 1,(int)plVar33[2]);
                  pvVar20 = (void *)plVar33[1];
                  if (*(int *)((long)plVar33 + 0x14) != 0) {
                    memset(pvVar20,0,(long)*(int *)((long)plVar33 + 0x14) * 0x88);
                    pvVar20 = (void *)plVar33[1];
                  }
                  if (pvVar20 != (void *)0x0) {
                    operator_delete__(pvVar20);
                  }
                  operator_delete(plVar33);
                  plVar19 = local_1e0;
                  FUN_00d3d74c(&local_90);
                  if (plVar19 != (long *)0x0) {
                    bVar14 = true;
                    goto LAB_00d375b8;
                  }
                }
                goto LAB_00d3703c;
              }
            }
          }
          goto LAB_00d36dd0;
        }
        local_108 = 0x2d;
        local_110 = "Audio is not desired on local side right now.";
        if ((*(byte *)(param_1 + 0x14b) & 1) == 0) goto LAB_00d36dd0;
        local_108 = 0x31;
        local_110 = "Problem with audio media local network transport.";
        plVar19 = param_1 + 0x249;
        if (param_1[0x26f] == 0) goto LAB_00d36dd0;
LAB_00d36aa0:
        local_108 = 0x31;
        puVar30 = operator_new(0x1b8);
        lVar24 = param_1[0x147];
        *puVar30 = (int)uVar37;
        puVar30[1] = 0;
        *(long *)(puVar30 + 2) = lVar24;
        *(undefined8 *)(puVar30 + 4) = 0x14000005dc;
        *(undefined1 *)(puVar30 + 6) = 0;
                    /* try { // try from 00d36ac8 to 00d36acf has its CatchHandler @ 00d38a94 */
        FUN_00d07158(puVar30 + 7,2);
        *(undefined8 *)(puVar30 + 0xe) = 0;
        *(undefined8 *)(puVar30 + 0x10) = 0;
        puVar30[0x12] = 1;
        puVar30[0xd] = 16000;
        *(undefined1 *)(puVar30 + 0x13) = 1;
        *(undefined8 *)(puVar30 + 0xb) = 0x140000000f;
        *(undefined8 *)(puVar30 + 9) = 0x3e8000000fa00;
        puVar30[0x20] = 2;
        *(undefined4 **)(puVar30 + 0x22) = puVar30 + 0x25;
        *(undefined8 *)(puVar30 + 0x24) = 0;
        *(undefined8 *)(puVar30 + 0x1e) = 0;
        puVar30[0x1c] = 0;
        *(undefined8 *)(puVar30 + 0x16) = 0;
        *(undefined8 *)(puVar30 + 0x14) = 0;
        *(undefined8 *)(puVar30 + 0x1a) = 0;
        *(undefined8 *)(puVar30 + 0x18) = 0;
        puVar30[0x26] = 0;
        *(undefined8 *)(puVar30 + 0x2a) = 0;
        *(undefined8 *)(puVar30 + 0x28) = 0;
        *(undefined8 *)(puVar30 + 0x2e) = 0;
        *(undefined8 *)(puVar30 + 0x2c) = 0;
        *(undefined8 *)(puVar30 + 0x32) = 0;
        *(undefined8 *)(puVar30 + 0x30) = 0;
        *(undefined1 *)(puVar30 + 0x3b) = 0;
        *(undefined8 *)((long)puVar30 + 0xd2) = 0;
        *(undefined8 *)((long)puVar30 + 0xca) = 0;
        *(undefined4 **)(puVar30 + 0x38) = puVar30 + 0x3b;
        puVar30[0x3a] = 0;
        *(undefined1 *)(puVar30 + 0x3f) = 0;
        *(undefined4 **)(puVar30 + 0x3c) = puVar30 + 0x3f;
        puVar30[0x3e] = 0;
        *(undefined8 *)(puVar30 + 0x40) = 0;
        *(undefined8 *)(puVar30 + 0x42) = 0;
        *(undefined8 *)(puVar30 + 0x48) = 0;
        *(undefined8 *)(puVar30 + 0x44) = 0;
        *(undefined4 **)(puVar30 + 0x46) = puVar30 + 0x49;
        *(undefined2 *)(puVar30 + 0x4f) = 0;
        puVar30[0x4a] = 0;
        puVar30[0x58] = 0;
        *(undefined4 **)(puVar30 + 0x50) = puVar30 + 0x53;
        *(undefined8 *)(puVar30 + 0x52) = 0;
        *(undefined1 *)(puVar30 + 0x62) = 0;
        *(undefined8 *)(puVar30 + 0x4d) = 0;
        *(undefined8 *)(puVar30 + 0x4b) = 0;
        puVar30[0x6c] = 0;
        *(undefined2 *)(puVar30 + 0x5d) = 0;
        *(undefined8 *)(puVar30 + 0x5b) = 0;
        *(undefined8 *)(puVar30 + 0x59) = 0;
        *(undefined4 **)(puVar30 + 0x54) = puVar30 + 0x57;
        *(undefined8 *)(puVar30 + 0x56) = 0;
        *(undefined4 **)(puVar30 + 0x5e) = puVar30 + 0x61;
        *(undefined8 *)(puVar30 + 0x60) = 0;
        *(undefined8 *)(puVar30 + 99) = 0;
        puVar30[0x67] = 0;
        *(undefined8 *)(puVar30 + 0x65) = 0;
        *(undefined4 **)(puVar30 + 100) = puVar30 + 0x67;
        *(undefined4 **)(puVar30 + 0x68) = puVar30 + 0x6b;
        *(undefined8 *)(puVar30 + 0x6a) = 0;
        local_130 = puVar30;
        if (bVar12) {
          uVar18 = (ulong)local_f8[0];
          lVar24 = param_1[uVar18 * 0x16 + 0x5d];
          lVar31 = param_1[uVar18 * 0x16 + 0x60];
          lVar28 = param_1[uVar18 * 0x16 + 0x5f];
          lVar39 = param_1[uVar18 * 0x16 + 0x62];
          lVar32 = param_1[uVar18 * 0x16 + 0x61];
          local_168 = (char *)param_1[uVar18 * 0x16 + 0x65];
          *(long *)(puVar30 + 6) = param_1[uVar18 * 0x16 + 0x5e];
          *(long *)(puVar30 + 4) = lVar24;
          *(long *)(puVar30 + 10) = lVar31;
          *(long *)(puVar30 + 8) = lVar28;
          uVar38 = *(undefined8 *)((long)param_1 + uVar18 * 0xb0 + 0x31d);
          uVar17 = *(undefined8 *)((long)param_1 + uVar18 * 0xb0 + 0x315);
          local_160._0_4_ = (undefined4)param_1[uVar18 * 0x16 + 0x66];
          *(long *)(puVar30 + 0xe) = lVar39;
          *(long *)(puVar30 + 0xc) = lVar32;
          *(undefined8 *)((long)puVar30 + 0x45) = uVar38;
          *(undefined8 *)((long)puVar30 + 0x3d) = uVar17;
                    /* try { // try from 00d36c18 to 00d36c43 has its CatchHandler @ 00d38aa8 */
          FUN_0070e558(puVar30 + 0x14,&local_168);
          local_168 = (char *)param_1[uVar18 * 0x16 + 0x67];
          local_160 = CONCAT44(local_160._4_4_,(int)param_1[uVar18 * 0x16 + 0x68]);
          FUN_0070e558(puVar30 + 0x18,&local_168);
          lVar28 = *param_1;
          local_108 = 0x17;
          local_110 = "No common audio format.";
          lVar32 = param_1[uVar18 * 0x16 + 0x6a];
          lVar24 = param_1[uVar18 * 0x16 + 0x6b];
          puVar30[0x1c] = (int)param_1[uVar18 * 0x16 + 0x69];
          lVar31 = *(long *)(param_6 + 0x130);
          *(long *)(puVar30 + 0x1e) = lVar32;
          puVar30[0x20] = (int)lVar24;
                    /* try { // try from 00d36cac to 00d36cb7 has its CatchHandler @ 00d38a8c */
          uVar18 = FUN_00d3f0f0(lVar28 + 0x98,local_130 + 4,local_130 + 0x26,local_130 + 0x22,
                                local_130 + 0x28,local_130 + 0x2c,plVar3,
                                param_1 + (ulong)local_f8[0] * 0x16 + 0x57,
                                param_1 + (ulong)local_f8[0] * 0x16 + 0x57,
                                *(undefined8 *)(lVar31 + uVar37 * 8));
        }
        else {
          uVar18 = (ulong)local_100[0];
          lVar24 = param_1[uVar18 * 0x16 + 0x5d];
          lVar31 = param_1[uVar18 * 0x16 + 0x60];
          lVar28 = param_1[uVar18 * 0x16 + 0x5f];
          lVar39 = param_1[uVar18 * 0x16 + 0x62];
          lVar32 = param_1[uVar18 * 0x16 + 0x61];
          local_168 = (char *)param_1[uVar18 * 0x16 + 0x65];
          *(long *)(puVar30 + 6) = param_1[uVar18 * 0x16 + 0x5e];
          *(long *)(puVar30 + 4) = lVar24;
          *(long *)(puVar30 + 10) = lVar31;
          *(long *)(puVar30 + 8) = lVar28;
          uVar38 = *(undefined8 *)((long)param_1 + uVar18 * 0xb0 + 0x31d);
          uVar17 = *(undefined8 *)((long)param_1 + uVar18 * 0xb0 + 0x315);
          local_160._0_4_ = (undefined4)param_1[uVar18 * 0x16 + 0x66];
          *(long *)(puVar30 + 0xe) = lVar39;
          *(long *)(puVar30 + 0xc) = lVar32;
          *(undefined8 *)((long)puVar30 + 0x45) = uVar38;
          *(undefined8 *)((long)puVar30 + 0x3d) = uVar17;
                    /* try { // try from 00d37098 to 00d370c3 has its CatchHandler @ 00d38aa8 */
          FUN_0070e558(puVar30 + 0x14,&local_168);
          local_168 = (char *)param_1[uVar18 * 0x16 + 0x67];
          local_160 = CONCAT44(local_160._4_4_,(int)param_1[uVar18 * 0x16 + 0x68]);
          FUN_0070e558(puVar30 + 0x18,&local_168);
          lVar28 = *param_1;
          local_108 = 0x17;
          local_110 = "No common video format.";
          lVar32 = param_1[uVar18 * 0x16 + 0x6a];
          lVar24 = param_1[uVar18 * 0x16 + 0x6b];
          lVar31 = *(long *)(param_6 + 0x130);
          puVar30[0x1c] = (int)param_1[uVar18 * 0x16 + 0x69];
          *(long *)(puVar30 + 0x1e) = lVar32;
          puVar30[0x20] = (int)lVar24;
                    /* try { // try from 00d37130 to 00d3713b has its CatchHandler @ 00d38a90 */
          uVar18 = FUN_00d3f874(lVar28 + 0x1e0,local_130 + 4,local_130 + 0x26,local_130 + 0x22,
                                local_130 + 0x28,local_130 + 0x2c,plVar3,
                                param_1 + (ulong)local_100[0] * 0x16 + 0x57,
                                param_1 + (ulong)local_100[0] * 0x16 + 0x57 + 2,
                                *(undefined8 *)(lVar31 + uVar37 * 8));
        }
        if ((uVar18 & 1) == 0) {
LAB_00d37a3c:
          bVar14 = false;
          puVar30 = local_130;
        }
        else {
          local_158 = 0;
          asStack_144[0] = 0;
          local_190 = 0;
          asStack_17c[0] = 0;
          local_160 = 0;
          uStack_14c = 0;
          uStack_14a = 0;
          uStack_148 = 0;
          uStack_154 = 0;
          uStack_150 = 0;
          uStack_138 = 0;
          uStack_170 = 0;
          auStack_198 = (undefined1  [8])0x0;
          uStack_184 = 0;
          uStack_182 = 0;
          uStack_180 = 0;
          uStack_18c = 0;
          uStack_188 = 0;
          lVar24 = *(long *)(*(long *)(param_6 + 0x130) + uVar37 * 8);
          puVar27 = (undefined8 *)(param_6 + 0x80);
          if (*(int *)(lVar24 + 0x68) != 0) {
            puVar27 = *(undefined8 **)(lVar24 + 0x60);
          }
          puVar27 = (undefined8 *)*puVar27;
          local_108 = 0x1f;
          local_110 = "Missing connection information.";
          local_1a0 = plVar5;
          local_178 = puVar6;
          local_168 = pcVar2;
          local_140 = puVar4;
          if (puVar27 == (undefined8 *)0x0) {
LAB_00d37a1c:
            FUN_0121c4d4(&local_178);
            FUN_0121c4d4(&local_1a0);
            FUN_0121c4d4(&local_140);
            FUN_0121c4d4(&local_168);
            goto LAB_00d37a3c;
          }
          local_108 = 0x19;
          local_110 = "Unsupported network type.";
          if (*(int *)(puVar27 + 1) != 2) goto LAB_00d37a1c;
          psVar8 = (short *)&DAT_002bc31a;
          if ((short *)*puVar27 != (short *)0x0) {
            psVar8 = (short *)*puVar27;
          }
          if (*psVar8 != 0x4e49) goto LAB_00d37a1c;
          psVar8 = (short *)&DAT_002bc31a;
          if ((short *)puVar27[2] != (short *)0x0) {
            psVar8 = (short *)puVar27[2];
          }
          local_108 = 0x1c;
          local_110 = "Unsupported network address.";
          if ((*(int *)(puVar27 + 3) != 3) ||
             ((*psVar8 != 0x5049 || (char)psVar8[1] != '4' &&
              (*psVar8 != 0x5049 || (char)psVar8[1] != '6')))) goto LAB_00d37a1c;
          iStack_1d8 = *(int *)(puVar27 + 5);
          local_1e0 = (long *)&DAT_002bc31a;
          if ((long *)puVar27[4] != (long *)0x0) {
            local_1e0 = (long *)puVar27[4];
          }
          local_108 = 0x1b;
          local_110 = "Ill-formed network address.";
          if (((iStack_1d8 != 0) && ((char)*local_1e0 == '[')) &&
             (*(char *)((long)local_1e0 + (long)iStack_1d8 + -1) == ']')) {
            local_1e0 = (long *)((long)local_1e0 + 1);
            iStack_1d8 = iStack_1d8 + -2;
          }
                    /* try { // try from 00d372e8 to 00d372ef has its CatchHandler @ 00d38a34 */
          uVar18 = FUN_010a3de0(&local_158,&local_1e0);
          if ((uVar18 & 1) == 0) {
            iStack_1d8 = *(int *)(puVar27 + 5);
            local_1e0 = (long *)&DAT_002bc31a;
            if ((long *)puVar27[4] != (long *)0x0) {
              local_1e0 = (long *)puVar27[4];
            }
            if (((iStack_1d8 != 0) && ((char)*local_1e0 == '[')) &&
               (*(char *)((long)local_1e0 + (long)iStack_1d8 + -1) == ']')) {
              local_1e0 = (long *)((long)local_1e0 + 1);
              iStack_1d8 = iStack_1d8 + -2;
            }
                    /* try { // try from 00d3760c to 00d37613 has its CatchHandler @ 00d38a34 */
            uVar18 = FUN_010a40ac(&uStack_154,&local_1e0);
            if ((uVar18 & 1) == 0) goto LAB_00d37a1c;
          }
          local_1b0 = &DAT_002bc31a;
          if (*(undefined4 **)(lVar24 + 0x10) != (undefined4 *)0x0) {
            local_1b0 = *(undefined4 **)(lVar24 + 0x10);
          }
          local_110 = "Ill-formed media port.";
          local_108 = 0x16;
          local_1a8 = *(undefined4 *)(lVar24 + 0x18);
                    /* try { // try from 00d3764c to 00d37657 has its CatchHandler @ 00d38a0c */
          uVar18 = FUN_010a3c6c(asStack_144,&local_1b0);
          if ((uVar18 & 1) == 0) goto LAB_00d37a1c;
          local_108 = 0xf;
          local_110 = "Media disabled.";
          if (asStack_144[0] == 0) goto LAB_00d37a1c;
          puVar27 = *(undefined8 **)(lVar24 + 0x280);
          if (puVar27 == (undefined8 *)0x0) {
                    /* try { // try from 00d3797c to 00d379b7 has its CatchHandler @ 00d389d0 */
            FUN_0121cbc8(&local_1a0,&local_168,0,0x7fffffff);
            uStack_188 = uStack_150;
            uStack_184 = uStack_14c;
            uStack_18c = uStack_154;
            local_190 = local_158;
            uStack_182 = uStack_14a;
            uStack_180 = uStack_148;
            asStack_17c[0] = asStack_144[0];
            FUN_0121cbc8(&local_178,&local_140,0,0x7fffffff);
            goto LAB_00d379b8;
          }
          local_108 = 0x20;
          local_110 = "Unsupported network type (RTCP).";
          if (*(int *)(puVar27 + 1) != 2) goto LAB_00d37a1c;
          psVar8 = (short *)&DAT_002bc31a;
          if ((short *)*puVar27 != (short *)0x0) {
            psVar8 = (short *)*puVar27;
          }
          if (*psVar8 != 0x4e49) goto LAB_00d37a1c;
          psVar8 = (short *)&DAT_002bc31a;
          if ((short *)puVar27[2] != (short *)0x0) {
            psVar8 = (short *)puVar27[2];
          }
          local_108 = 0x23;
          local_110 = "Unsupported network address (RTCP).";
          if ((*(int *)(puVar27 + 3) != 3) ||
             ((*psVar8 != 0x5049 || (char)psVar8[1] != '4' &&
              (*psVar8 != 0x5049 || (char)psVar8[1] != '6')))) goto LAB_00d37a1c;
          iStack_1d8 = *(int *)(puVar27 + 5);
          local_1e0 = (long *)&DAT_002bc31a;
          if ((long *)puVar27[4] != (long *)0x0) {
            local_1e0 = (long *)puVar27[4];
          }
          local_108 = 0x22;
          local_110 = "Ill-formed network address (RTCP).";
          if (((iStack_1d8 != 0) && ((char)*local_1e0 == '[')) &&
             (*(char *)((long)local_1e0 + (long)iStack_1d8 + -1) == ']')) {
            local_1e0 = (long *)((long)local_1e0 + 1);
            iStack_1d8 = iStack_1d8 + -2;
          }
                    /* try { // try from 00d37af0 to 00d37af7 has its CatchHandler @ 00d389cc */
          uVar18 = FUN_010a3de0(&local_190,&local_1e0);
          if ((uVar18 & 1) == 0) {
            iStack_1d8 = *(int *)(puVar27 + 5);
            local_1e0 = (long *)&DAT_002bc31a;
            if ((long *)puVar27[4] != (long *)0x0) {
              local_1e0 = (long *)puVar27[4];
            }
            if (((iStack_1d8 != 0) && ((char)*local_1e0 == '[')) &&
               (*(char *)((long)local_1e0 + (long)iStack_1d8 + -1) == ']')) {
              local_1e0 = (long *)((long)local_1e0 + 1);
              iStack_1d8 = iStack_1d8 + -2;
            }
                    /* try { // try from 00d38600 to 00d38607 has its CatchHandler @ 00d389cc */
            uVar18 = FUN_010a40ac(&uStack_18c,&local_1e0);
            if ((uVar18 & 1) == 0) goto LAB_00d37a1c;
          }
LAB_00d379b8:
          if (*(int *)(lVar24 + 0x278) != 0) {
            local_1f0 = &DAT_002bc31a;
            if (*(undefined4 **)(lVar24 + 0x270) != (undefined4 *)0x0) {
              local_1f0 = *(undefined4 **)(lVar24 + 0x270);
            }
            local_108 = 0x1d;
            local_110 = "Ill-formed media port (RTCP).";
                    /* try { // try from 00d379f0 to 00d379fb has its CatchHandler @ 00d389c8 */
            local_1e8 = *(int *)(lVar24 + 0x278);
            uVar18 = FUN_010a3c6c(asStack_17c,&local_1f0);
            if ((uVar18 & 1) != 0) {
              local_108 = 0x1f;
              local_110 = "Media port out of range (RTCP).";
              if (asStack_17c[0] != 0) goto LAB_00d37d4c;
            }
            goto LAB_00d37a1c;
          }
          if (asStack_144[0] == -1) {
            asStack_17c[0] = -2;
                    /* try { // try from 00d37a7c to 00d37aa7 has its CatchHandler @ 00d389c4 */
            uVar17 = FUN_0108f990(0);
            FUN_01092c1c(&local_1e0,"/builds/master/acrobits/siplib/src/Rtp.cpp",0xb530000002a,
                         plVar1,0,uVar17);
            if (local_1e0 != (long *)0x0) {
              uVar16 = *(uint *)(param_1 + 0x131);
              if (uVar16 < 7) {
                local_b0 = (long *)(&PTR_s_NotInitialized_013e65f0)[(int)uVar16];
                uVar26 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar16 * 4);
              }
              else {
                uVar26 = 3;
                local_b0 = (long *)&DAT_002873af;
              }
              uStack_a8 = CONCAT44(uStack_a8._4_4_,uVar26);
              uStack_98._0_4_ = 3;
              local_90 = (long *)0x2c6e94;
              uStack_88._0_4_ = 5;
              local_a0 = (long *)&DAT_0029b1fb;
                    /* try { // try from 00d37b8c to 00d37cbf has its CatchHandler @ 00d389b4 */
              FUN_008bcf9c(&local_1e0,&local_90,&local_a0,&local_b0);
              plVar22 = local_1e0;
              uStack_e8 = 3;
              local_90 = (long *)0x0;
              uStack_88 = (ulong)uStack_88._4_4_ << 0x20;
              local_f0 = &DAT_0029b1fb;
              uStack_a8 = CONCAT44(uStack_e4,3);
              local_a0 = (long *)0x0;
              uStack_98 = (ulong)uStack_98._4_4_ << 0x20;
              local_b0 = (long *)&DAT_0029b1fb;
              FUN_0117da1c(&local_90,&local_a0,&local_f0,&local_b0);
              plVar22 = plVar22 + 8;
              uStack_b8 = uStack_88;
              local_c0 = local_90;
              FUN_0117db64(plVar22,&local_c0);
              uStack_d8 = uStack_98;
              local_e0 = local_a0;
              local_d0 = "Rtp::Session::processTheirSessionDescription";
              uStack_c8 = 0x2c;
              FUN_0117d7a0(plVar22,&local_d0,&local_e0);
              FUN_0117dc58(plVar22,&local_f0);
              plVar22 = local_1e0;
              uStack_e8 = 3;
              local_90 = (long *)0x0;
              uStack_88 = uStack_88 & 0xffffffff00000000;
              local_f0 = &DAT_0029b1fb;
              uStack_a8._0_4_ = 3;
              uStack_a8._4_4_ = uStack_e4;
              local_a0 = (long *)0x0;
              uStack_98 = uStack_98 & 0xffffffff00000000;
              local_b0 = (long *)&DAT_0029b1fb;
              FUN_0117da1c(&local_90,&local_a0,&local_f0,&local_b0);
              plVar22 = plVar22 + 8;
              uStack_b8 = uStack_88;
              local_c0 = local_90;
              FUN_0117db64(plVar22,&local_c0);
              uStack_d8 = uStack_98;
              local_e0 = local_a0;
              local_d0 = "\nWarning, non-standard hack used.";
              uStack_c8 = 0x21;
              FUN_0117d7a0(plVar22,&local_d0,&local_e0);
              FUN_0117dc58(plVar22,&local_f0);
              local_b0 = (long *)0x2b4f74;
              local_a0 = (long *)&DAT_0029b1fb;
              uStack_98._0_4_ = 3;
              uStack_a8 = CONCAT44(uStack_a8._4_4_,0x5f);
              local_90 = (long *)0x28db56;
              uStack_88._0_4_ = 6;
                    /* try { // try from 00d37cfc to 00d37d0f has its CatchHandler @ 00d389b0 */
              uVar17 = FUN_008e22fc(&local_1e0,&local_90,&local_a0,&local_b0);
              local_a0 = (long *)&DAT_0029b1fb;
              uStack_98 = CONCAT44(uStack_98._4_4_,3);
              local_90 = (long *)0x2856d9;
              uStack_88 = CONCAT44(uStack_88._4_4_,0x16);
                    /* try { // try from 00d37d30 to 00d37d3f has its CatchHandler @ 00d389ac */
              FUN_00d600a8(uVar17,&local_90,&local_a0,asStack_17c);
            }
            FUN_0109275c(&local_1e0);
          }
          else {
            asStack_17c[0] = asStack_144[0] + 1;
          }
LAB_00d37d4c:
                    /* try { // try from 00d37d4c to 00d37e6b has its CatchHandler @ 00d389f4 */
          uVar18 = FUN_010a475c(&uStack_154,&local_158);
          if ((uVar18 & 1) != 0) {
            uStack_14c = 0;
            uStack_14a = 0;
            uStack_148 = 0;
            uStack_154 = 0;
            uStack_150 = 0;
          }
          uVar18 = FUN_010a475c(&uStack_18c,&local_190);
          puVar30 = local_130;
          if ((uVar18 & 1) != 0) {
            uStack_184 = 0;
            uStack_182 = 0;
            uStack_180 = 0;
            uStack_18c = 0;
            uStack_188 = 0;
          }
          FUN_0121cbc8(local_130 + 0x46,&local_168,0,0x7fffffff);
          *(ulong *)(puVar30 + 0x4c) = CONCAT26(uStack_14a,CONCAT24(uStack_14c,uStack_150));
          *(ulong *)(puVar30 + 0x4a) = CONCAT44(uStack_154,local_158);
          *(ulong *)((long)puVar30 + 0x136) =
               CONCAT26(asStack_144[0],CONCAT42(uStack_148,uStack_14a));
          FUN_0121cbc8(puVar30 + 0x50,&local_140,0,0x7fffffff);
          puVar30 = local_130;
          FUN_0121cbc8(local_130 + 0x54,&local_1a0,0,0x7fffffff);
          *(ulong *)(puVar30 + 0x5a) = CONCAT26(uStack_182,CONCAT24(uStack_184,uStack_188));
          *(ulong *)(puVar30 + 0x58) = CONCAT44(uStack_18c,local_190);
          *(ulong *)((long)puVar30 + 0x16e) =
               CONCAT26(asStack_17c[0],CONCAT42(uStack_180,uStack_182));
          FUN_0121cbc8(puVar30 + 0x5e,&local_178,0,0x7fffffff);
          bVar14 = false;
          if (*(char *)((long)param_1 + 0x4c) != '\0') {
            bVar14 = *(char *)(lVar24 + 0x288) != '\0';
          }
          *(bool *)(local_130 + 0x62) = bVar14;
          *(undefined1 *)(local_130 + 0x36) = *(undefined1 *)(param_6 + 200);
          *(undefined1 *)((long)local_130 + 0xd9) = *(undefined1 *)(lVar24 + 0xf0);
          FUN_010f914c(local_130 + 0x38,lVar24 + 0xc0,param_6 + 0xd0);
          FUN_010f9dcc(local_130 + 0x40,lVar24 + 0xa0);
          if (local_130[0x42] == 0) {
            if (*(char *)(local_130 + 0x62) != '\0') {
              uVar16 = 0;
              uVar23 = 0;
              plVar22 = (long *)(local_130 + 0x40);
              puVar30 = local_130;
              goto LAB_00d37f64;
            }
          }
          else {
            uVar18 = 0;
            do {
              lVar28 = *(long *)(*(long *)(local_130 + 0x40) + uVar18 * 8);
                    /* try { // try from 00d37ea8 to 00d37eaf has its CatchHandler @ 00d38a2c */
              uVar21 = FUN_010a475c((undefined8 *)(lVar28 + 0x34),lVar28 + 0x30);
              puVar30 = local_130;
              if ((uVar21 & 1) != 0) {
                *(undefined8 *)(lVar28 + 0x3c) = 0;
                *(undefined8 *)(lVar28 + 0x34) = 0;
              }
              uVar18 = uVar18 + 1;
              uVar16 = local_130[0x42];
              local_2f8 = (ulong)uVar16;
            } while (uVar18 != local_2f8);
            if (*(char *)(local_130 + 0x62) != '\0') {
              plVar22 = (long *)(local_130 + 0x40);
              if (uVar16 == 0) {
                uVar23 = 0;
              }
              else {
                puVar36 = *(undefined8 **)(local_130 + 0x40);
                local_300 = 0;
                puVar27 = puVar36;
                do {
                  piVar25 = (int *)*puVar27;
                  if (*piVar25 == 1) {
                    *puVar27 = 0;
                    uVar18 = -(local_300 >> 0x1f) & 0xfffffff800000000 | local_300 << 3;
                    local_300 = (ulong)((int)local_300 + 1);
                    lVar28 = *(long *)((long)puVar36 + uVar18);
                    *(int **)((long)puVar36 + uVar18) = piVar25;
                    if (lVar28 != 0) {
                    /* try { // try from 00d37f30 to 00d37f33 has its CatchHandler @ 00d389a8 */
                      FUN_010fa9c8();
                    }
                  }
                  puVar27 = puVar27 + 1;
                  local_2f8 = local_2f8 - 1;
                } while (local_2f8 != 0);
                uVar23 = (uint)local_300;
              }
LAB_00d37f64:
              if (uVar16 != uVar23) {
                iVar35 = uVar23 - uVar16;
                do {
                  iVar9 = puVar30[0x42];
                  puVar30[0x42] = (int)((long)iVar9 + -1);
                  if (*(long *)(*plVar22 + ((long)iVar9 + -1) * 8) != 0) {
                    /* try { // try from 00d37f94 to 00d37f97 has its CatchHandler @ 00d389d4 */
                    FUN_010fa9c8();
                  }
                  bVar14 = iVar35 != -1;
                  iVar35 = iVar35 + 1;
                } while (bVar14);
              }
            }
          }
          if (*(int *)(lVar24 + 0xb8) != 0) {
                    /* try { // try from 00d37fa8 to 00d37faf has its CatchHandler @ 00d389a4 */
            plVar22 = operator_new(0x70);
            *(undefined4 *)(plVar22 + 2) = 0;
            *plVar22 = (long)plVar22 + 0xc;
            plVar22[1] = 0;
            *(undefined2 *)((long)plVar22 + 0x24) = 0;
            *(undefined4 *)(plVar22 + 9) = 0;
            plVar22[5] = (long)plVar22 + 0x34;
            plVar22[6] = 0;
            *(undefined2 *)((long)plVar22 + 0x5c) = 0;
            plVar22[7] = (long)plVar22 + 0x44;
            plVar22[8] = 0;
            *(undefined8 *)((long)plVar22 + 0x1c) = 0;
            *(undefined8 *)((long)plVar22 + 0x14) = 0;
            *(undefined8 *)((long)plVar22 + 0x54) = 0;
            *(undefined8 *)((long)plVar22 + 0x4c) = 0;
            plVar22[0xc] = (long)plVar22 + 0x6c;
            plVar22[0xd] = 0;
            plVar33 = *(long **)(local_130 + 0x44);
            *(long **)(local_130 + 0x44) = plVar22;
            if ((plVar33 != plVar22) && (plVar33 != (long *)0x0)) {
              FUN_0121c4d4(plVar33 + 0xc);
              FUN_0121c4d4(plVar33 + 7);
              FUN_0121c4d4(plVar33 + 5);
              FUN_0121c4d4(plVar33);
              operator_delete(plVar33);
              plVar22 = *(long **)(local_130 + 0x44);
            }
                    /* try { // try from 00d38044 to 00d38127 has its CatchHandler @ 00d389f4 */
            FUN_00d4004c(plVar22,lVar24 + 0xb0);
            lVar28 = *(long *)(local_130 + 0x44);
            uVar18 = FUN_010a475c((undefined8 *)(lVar28 + 0x14),lVar28 + 0x10);
            if ((uVar18 & 1) != 0) {
              *(undefined8 *)(lVar28 + 0x1c) = 0;
              *(undefined8 *)(lVar28 + 0x14) = 0;
            }
            lVar28 = *(long *)(local_130 + 0x44);
            uVar18 = FUN_010a475c((undefined8 *)(lVar28 + 0x4c),lVar28 + 0x48);
            if ((uVar18 & 1) != 0) {
              *(undefined8 *)(lVar28 + 0x54) = 0;
              *(undefined8 *)(lVar28 + 0x4c) = 0;
            }
          }
          puVar30 = local_130;
          if (((int)param_1[0x84] != 0) && ((local_118[0] & 0xffffffc3) == 0)) {
            iVar35 = *(int *)(lVar24 + 0x2b0);
            if (iVar35 == 0) {
              iVar35 = *(int *)(param_6 + 0x118);
            }
            local_130[99] = iVar35;
            if (*(int *)(lVar24 + 0x78) == 0 && *(int *)(lVar24 + 0x88) == 0) {
              FUN_0121cbc8(local_130 + 100,local_228,0,0x7fffffff);
              FUN_0121cbc8(puVar30 + 0x68,param_6 + 0xa8,0,0x7fffffff);
            }
            else {
              FUN_0121cbc8(local_130 + 100,lVar24 + 0x70,0,0x7fffffff);
              FUN_0121cbc8(puVar30 + 0x68,lVar24 + 0x80,0,0x7fffffff);
            }
          }
          FUN_0121c4d4(&local_178);
          FUN_0121c4d4(&local_1a0);
          FUN_0121c4d4(&local_140);
          FUN_0121c4d4(&local_168);
                    /* try { // try from 00d38148 to 00d3814f has its CatchHandler @ 00d389a0 */
          plVar22 = operator_new(0x2e8);
          *plVar22 = (long)plVar22 + 0xc;
          plVar22[1] = 0;
          plVar22[2] = (long)plVar22 + 0x1c;
          plVar22[3] = 0;
          plVar22[9] = 0;
          plVar22[8] = 0;
          plVar22[0xb] = 0;
          plVar22[10] = 0;
          plVar22[4] = (long)plVar22 + 0x2c;
          plVar22[5] = 0;
          plVar22[6] = (long)plVar22 + 0x3c;
          plVar22[7] = 0;
          plVar22[10] = (long)plVar22 + 0x5c;
          memset(plVar22 + 0xc,0,600);
          plVar22[0xe] = (long)plVar22 + 0x7c;
          plVar22[0x10] = (long)plVar22 + 0x8c;
          plVar22[0x3f] = 0;
          plVar22[0x3e] = 0;
          plVar22[0x29] = 0;
          plVar22[0x28] = 0;
          plVar22[0x2f] = 0;
          plVar22[0x2e] = 0;
          plVar22[0x24] = (long)plVar22 + 300;
          plVar22[0x2e] = (long)plVar22 + 0x17c;
          plVar22[0x48] = (long)plVar22 + 0x24c;
          plVar22[0x34] = (long)plVar22 + 0x1ac;
          plVar22[0x1a] = (long)plVar22 + 0xdc;
          plVar22[0x3a] = (long)plVar22 + 0x1dc;
          plVar22[0x22] = (long)plVar22 + 0x11c;
          plVar22[0x30] = (long)plVar22 + 0x18c;
          plVar22[0x3e] = (long)plVar22 + 0x1fc;
          plVar22[0x4e] = (long)plVar22 + 0x27c;
          lVar24 = param_1[0x9d];
          plVar22[0x18] = (long)plVar22 + 0xcc;
          plVar22[0x40] = (long)plVar22 + 0x20c;
          plVar22[0x32] = (long)plVar22 + 0x19c;
          plVar22[0x39] = 0;
          plVar22[0x38] = 0;
          plVar22[0x42] = (long)plVar22 + 0x21c;
          plVar22[0x38] = (long)plVar22 + 0x1cc;
          plVar22[0x13] = 0;
          plVar22[0x12] = 0;
          plVar22[0x15] = 0;
          plVar22[0x14] = 0;
          plVar22[0x44] = (long)plVar22 + 0x22c;
          plVar22[0x17] = 0;
          plVar22[0x16] = 0;
          plVar22[0x1c] = 0;
          plVar22[0x1d] = 0;
          plVar22[0x46] = (long)plVar22 + 0x23c;
          *(undefined1 *)(plVar22 + 0x1e) = 0;
          plVar22[0x1f] = 0;
          plVar22[0x20] = 0;
          *(undefined4 *)(plVar22 + 0x21) = 0;
          plVar22[0x4c] = (long)plVar22 + 0x26c;
          plVar22[0x27] = 0;
          plVar22[0x26] = 0;
          plVar22[0x2b] = 0;
          plVar22[0x2a] = 0;
          plVar22[0x2d] = 0;
          plVar22[0x2c] = 0;
          plVar22[0x37] = 0;
          plVar22[0x36] = 0;
          plVar22[0x3d] = 0;
          plVar22[0x3c] = 0;
          plVar22[0x4a] = (long)plVar22 + 0x25c;
          *(undefined4 *)(plVar22 + 0x56) = 0;
          plVar22[0x53] = 0;
          plVar22[0x52] = 0;
          plVar22[0x55] = 0;
          plVar22[0x54] = 0;
          plVar22[0x5a] = 0;
          plVar22[0x59] = 0;
          plVar22[0x5c] = 0;
          plVar22[0x5b] = 0;
          plVar22[0x58] = 0;
          plVar22[0x57] = 0;
          local_1a0 = plVar22;
          if (((int)lVar24 == 0) || ((local_118[0] & 0xfffffff3) != 0)) {
LAB_00d3834c:
            ppuVar10 = &local_240;
            if (!bVar12) {
              ppuVar10 = &local_238;
            }
            lVar24 = **ppuVar10;
            local_108 = 0x2c;
            local_110 = "Not better than a previously selected media.";
            if (((lVar24 != 0) &&
                (((*(long *)(local_130 + 0x34) == 0 || (*(long *)(lVar24 + 0xd0) != 0)) ||
                 ((*(int *)(lVar24 + 0x198) != 0 || *(int *)(lVar24 + 0x1a8) != 0 &&
                  (*(int *)(lVar24 + 0x18c) - 1U < 3)))))) &&
               (((local_130[0x66] == 0 && local_130[0x6a] == 0 || (2 < local_130[99] - 1)) ||
                ((*(int *)(lVar24 + 0x198) != 0 || *(int *)(lVar24 + 0x1a8) != 0 &&
                 (0xfffffffc < *(int *)(lVar24 + 0x18c) - 4U)))))) goto LAB_00d383c8;
            lVar28 = (long)(int)local_130[0x2e] * 0x18;
            lVar24 = (long)(int)local_130[0x2e] + 1;
            while( true ) {
              lVar28 = lVar28 + -0x18;
              lVar24 = lVar24 + -1;
              if (lVar24 == 0) break;
                    /* try { // try from 00d38424 to 00d38427 has its CatchHandler @ 00d389fc */
              FUN_00d60254(local_130 + 0x30,*(long *)(local_130 + 0x2c) + lVar28 + 8);
            }
                    /* try { // try from 00d3843c to 00d38447 has its CatchHandler @ 00d38998 */
            FUN_0121cbc8(local_1a0,*(undefined8 *)(*(long *)(param_6 + 0x130) + uVar37 * 8),0,
                         0x7fffffff);
                    /* try { // try from 00d3845c to 00d38467 has its CatchHandler @ 00d38994 */
            FUN_0121cbc8(local_1a0 + 6,*(long *)(*(long *)(param_6 + 0x130) + uVar37 * 8) + 0x30,0,
                         0x7fffffff);
                    /* try { // try from 00d3846c to 00d384c7 has its CatchHandler @ 00d3897c */
            FUN_00d49a68(param_1,local_1a0,plVar19,0);
            if (bVar12) {
              FUN_00d409d0(*param_1 + 0x98,local_1a0,plVar3,local_130 + 4,local_130 + 0x22,
                           local_130 + 0x2c);
            }
            else {
              FUN_00d41014(*param_1 + 0x1e0,local_1a0,plVar3,local_130 + 4,local_130 + 0x22,
                           local_130 + 0x2c);
            }
            plVar22 = local_1a0;
            if ((int)param_1[0x92] != 0) {
                    /* try { // try from 00d384e0 to 00d384e7 has its CatchHandler @ 00d38990 */
              FUN_00d09ea4(&local_168,plVar19[0x26] + 0x400);
              iVar35 = (int)plVar22[0x5c];
              if (iVar35 == *(int *)((long)plVar22 + 0x2e4)) {
                    /* try { // try from 00d384fc to 00d38507 has its CatchHandler @ 00d38980 */
                FUN_006a80f4(plVar22 + 0x5b,(long)iVar35,0,&local_168);
              }
              else {
                puVar27 = (undefined8 *)(plVar22[0x5b] + (long)iVar35 * 0x10);
                *(undefined4 *)(puVar27 + 1) = 0;
                *(undefined1 *)((long)puVar27 + 0xc) = 0;
                *puVar27 = (undefined1 *)((long)puVar27 + 0xc);
                FUN_0121c688(puVar27,&local_168);
                *(int *)(plVar22 + 0x5c) = (int)plVar22[0x5c] + 1;
              }
              FUN_0121c4d4(&local_168);
            }
            plVar22 = local_1a0;
            if ((local_130[0x66] != 0 || local_130[0x6a] != 0) && (local_130[99] - 1 < 3)) {
              lVar24 = plVar19[0x26];
                    /* try { // try from 00d38578 to 00d38597 has its CatchHandler @ 00d3897c */
              FUN_0121cbc8(local_1a0 + 0xe,lVar24 + 0x3b0,0,0x7fffffff);
              FUN_0121cbc8(plVar22 + 0x10,lVar24 + 0x3c0,0,0x7fffffff);
              if ((int)local_1a0[0xf] != 0 || (int)local_1a0[0x11] != 0) {
                iVar35 = local_130[99];
                if (iVar35 == 1) {
                  uVar26 = 2;
                }
                else if (iVar35 == 2) {
                  uVar26 = 1;
                }
                else {
                  if (iVar35 != 3) goto LAB_00d38628;
                    /* try { // try from 00d385d8 to 00d385db has its CatchHandler @ 00d38978 */
                  uVar16 = FUN_00d8ae1c(plVar19[0x26] + 0x120);
                  if (uVar16 < 2) {
                    uVar26 = 1;
                  }
                  else {
                    if (uVar16 != 2) goto LAB_00d38628;
                    uVar26 = 2;
                  }
                }
                local_130[0x6c] = uVar26;
                *(undefined4 *)(local_1a0 + 0x56) = uVar26;
              }
            }
LAB_00d38628:
            local_1f8 = local_1a0;
            iVar35 = *(int *)(param_2 + 0x138);
            local_1a0 = (long *)0x0;
            if (iVar35 == *(int *)(param_2 + 0x13c)) {
                    /* try { // try from 00d38644 to 00d38653 has its CatchHandler @ 00d38968 */
              FUN_00d59034(local_220,(long)iVar35,0,local_1f8,1);
            }
            else {
              *(long **)(*(long *)(param_2 + 0x130) + (long)iVar35 * 8) = local_1f8;
              *(int *)(param_2 + 0x138) = iVar35 + 1;
            }
            local_1f8 = (long *)0x0;
            FUN_00d3d74c(&local_1f8);
            puVar30 = local_130;
            if (bVar12) {
              if ((int *)*local_240 != (int *)0x0) {
                    /* try { // try from 00d38694 to 00d38697 has its CatchHandler @ 00d38964 */
                FUN_00d41658(*(undefined8 *)(*local_220 + (long)*(int *)*local_240 * 8));
                puVar27 = local_240;
                goto LAB_00d386c4;
              }
              puVar27 = local_240;
LAB_00d38718:
              bVar14 = true;
              local_130 = (undefined4 *)0x0;
              *puVar27 = puVar30;
            }
            else {
              if ((int *)*local_238 == (int *)0x0) {
                puVar27 = local_238;
                goto LAB_00d38718;
              }
                    /* try { // try from 00d386bc to 00d386bf has its CatchHandler @ 00d38960 */
              FUN_00d41658(*(undefined8 *)(*local_220 + (long)*(int *)*local_238 * 8));
              puVar27 = local_238;
LAB_00d386c4:
              puVar30 = local_130;
              bVar14 = true;
              local_130 = (undefined4 *)0x0;
              puVar34 = (undefined4 *)*puVar27;
              *puVar27 = puVar30;
              if ((puVar34 != puVar30) && (puVar34 != (undefined4 *)0x0)) {
                FUN_00d56c68(puVar34);
                operator_delete(puVar34);
                bVar14 = true;
              }
            }
          }
          else {
                    /* try { // try from 00d382b8 to 00d382c7 has its CatchHandler @ 00d3899c */
            FUN_00d401f8(&local_168,plVar22,*(undefined8 *)(*(long *)(param_6 + 0x130) + uVar37 * 8)
                         ,plVar19);
            pcVar7 = local_168;
            local_168 = (char *)0x0;
            pcVar29 = *(char **)(local_130 + 0x34);
            *(char **)(local_130 + 0x34) = pcVar7;
            if ((pcVar29 != pcVar7) && (pcVar29 != (char *)0x0)) {
              FUN_00d23b74(pcVar29 + 0x10);
              FUN_0121c4d4(pcVar29);
              operator_delete(pcVar29);
              pcVar7 = local_168;
              if (local_168 != (char *)0x0) {
                FUN_00d23b74(local_168 + 0x10);
                FUN_0121c4d4(pcVar7);
                operator_delete(pcVar7);
              }
            }
            local_108 = 0x21;
            local_110 = "No common cipher suites via SDES.";
            if ((*(long *)(local_130 + 0x34) != 0) || ((int)param_1[0x9d] != 2)) goto LAB_00d3834c;
LAB_00d383c8:
            bVar14 = false;
          }
          FUN_00d3d74c(&local_1a0);
          puVar30 = local_130;
        }
        local_130 = puVar30;
        if (puVar30 != (undefined4 *)0x0) {
          FUN_00d56c68(puVar30);
          operator_delete(puVar30);
        }
joined_r0x00d375f8:
        if (!bVar14) goto LAB_00d36dd0;
      }
LAB_00d3703c:
      uVar37 = uVar37 + 1;
    } while (uVar37 != *(uint *)(param_6 + 0x138));
  }
  uVar17 = *(undefined8 *)(param_2 + 0x88);
  *(undefined8 *)(param_2 + 0x88) = *(undefined8 *)(param_6 + 0x88);
  *(undefined8 *)(param_6 + 0x88) = uVar17;
  uVar26 = *(undefined4 *)(param_2 + 0x90);
  *(undefined4 *)(param_2 + 0x90) = *(undefined4 *)(param_6 + 0x90);
  *(undefined4 *)(param_6 + 0x90) = uVar26;
  uVar26 = *(undefined4 *)(param_2 + 0x94);
  *(undefined4 *)(param_2 + 0x94) = *(undefined4 *)(param_6 + 0x94);
  *(undefined4 *)(param_6 + 0x94) = uVar26;
  uVar17 = FUN_0108f990(0);
  FUN_01092b54(&local_168,"/builds/master/acrobits/siplib/src/Rtp.cpp",0xcaf0000002a,plVar1,0,uVar17
              );
  if (local_168 != (char *)0x0) {
    uVar16 = *(uint *)(param_1 + 0x131);
    if (uVar16 < 7) {
      local_90 = (long *)(&PTR_s_NotInitialized_013e65f0)[(int)uVar16];
      uVar26 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar16 * 4);
    }
    else {
      uVar26 = 3;
      local_90 = (long *)&DAT_002873af;
    }
    uStack_88 = CONCAT44(uStack_88._4_4_,uVar26);
    iStack_1d8 = 3;
    local_1a0 = (long *)0x2c6e94;
    auStack_198._0_4_ = 5;
    local_1e0 = (long *)&DAT_0029b1fb;
                    /* try { // try from 00d38818 to 00d388b7 has its CatchHandler @ 00d38b04 */
    FUN_008bcf9c(&local_168,&local_1a0,&local_1e0,&local_90);
    pcVar2 = local_168;
    local_1a0 = (long *)0x0;
    uStack_c8 = 3;
    local_d0 = "%{}";
    uStack_88 = CONCAT44(uStack_c4,3);
    auStack_198 = (undefined1  [8])((ulong)(uint)auStack_198._4_4_ << 0x20);
    local_1e0 = (long *)0x0;
    iStack_1d8 = 0;
    local_90 = (long *)&DAT_0029b1fb;
    FUN_0117da1c(&local_1a0,&local_1e0,&local_d0,&local_90);
    pcVar2 = pcVar2 + 0x40;
    uStack_98 = (ulong)auStack_198;
    local_a0 = local_1a0;
    FUN_0117db64(pcVar2,&local_a0);
    uStack_b8 = CONCAT44(uStack_1d4,iStack_1d8);
    local_b0 = (long *)0x2c115f;
    uStack_a8 = CONCAT44(uStack_a8._4_4_,0x2c);
    local_c0 = local_1e0;
    FUN_0117d7a0(pcVar2,&local_b0,&local_c0);
    FUN_0117dc58(pcVar2,&local_d0);
                    /* try { // try from 00d388b8 to 00d388c3 has its CatchHandler @ 00d38acc */
    FUN_01211ea4(&local_90,param_2);
    local_1a0 = (long *)0x27098d;
    local_1e0 = (long *)&DAT_0029b1fb;
    auStack_198._0_4_ = 0xc;
    iStack_1d8 = 3;
                    /* try { // try from 00d388ec to 00d388ff has its CatchHandler @ 00d38abc */
    FUN_008ad3f0(&local_168,&local_1a0,&local_1e0,&local_90);
    FUN_0121c4d4(&local_90);
  }
  FUN_0109275c(&local_168);
  return;
}

