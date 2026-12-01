// rea decompile_all
// name: FUN_00b72600
// address: 0xb72600
// body: available
// range: 0xb72600-0xb730ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00b72600(long param_1,undefined8 *param_2)

{
  int iVar1;
  char **ppcVar2;
  char **ppcVar3;
  int *piVar4;
  char *local_3c0;
  undefined4 local_3b8;
  char *local_3b0;
  undefined4 local_3a8;
  char *local_3a0;
  undefined4 local_398;
  char *local_390;
  undefined4 local_388;
  char *local_380;
  undefined4 local_378;
  char *local_370;
  undefined4 local_368;
  char *local_360;
  undefined4 local_358;
  char *local_350;
  undefined4 local_348;
  char *local_340;
  undefined4 local_338;
  char *local_330;
  undefined4 local_328;
  char *local_320;
  undefined4 local_318;
  char *local_310;
  undefined4 local_308;
  char *local_300;
  undefined4 local_2f8;
  char *local_2f0;
  undefined4 local_2e8;
  char *local_2e0;
  undefined4 local_2d8;
  char *local_2d0;
  undefined4 local_2c8;
  char *local_2c0;
  undefined4 local_2b8;
  char *local_2b0;
  undefined4 local_2a8;
  char *local_2a0;
  undefined4 local_298;
  char *local_290;
  undefined4 local_288;
  char *local_280;
  undefined4 local_278;
  char *local_270;
  undefined4 local_268;
  char *local_260;
  undefined4 local_258;
  char *local_250;
  undefined4 local_248;
  char *local_240;
  undefined8 uStack_238;
  char *local_230;
  undefined4 local_228;
  char *local_220;
  undefined4 local_218;
  char *local_210;
  undefined4 local_208;
  char *local_200;
  undefined4 local_1f8;
  char *local_1f0;
  undefined4 local_1e8;
  char *local_1e0;
  undefined8 uStack_1d8;
  char *local_1d0;
  undefined4 local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  char *local_1b0;
  undefined4 local_1a8;
  char *local_1a0;
  undefined4 local_198;
  char *local_190;
  undefined4 local_188;
  char *local_180;
  undefined8 uStack_178;
  char *local_170;
  undefined4 local_168;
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
  char *local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  int *local_40;
  int local_38;
  
  ppcVar3 = &local_3c0;
  iVar1 = *(int *)(param_2 + 1);
  if (iVar1 == 0) goto LAB_00b72c68;
  if (iVar1 - 2U < 6) {
    piVar4 = (int *)*param_2;
    switch(iVar1) {
    case 2:
      if ((short)*piVar4 != 0x736a) goto switchD_00b72644_caseD_6;
      ppcVar2 = &local_250;
      ppcVar3 = &local_260;
      local_250 = "application";
      local_248 = 0xb;
      local_260 = "javascript";
      local_258 = 10;
      break;
    case 3:
      if ((((short)*piVar4 == 0x6e70 && *(char *)((long)piVar4 + 2) == 'g') ||
          ((short)*piVar4 == 0x6967 && *(char *)((long)piVar4 + 2) == 'f')) ||
         ((short)*piVar4 == 0x6d62 && *(char *)((long)piVar4 + 2) == 'p')) {
LAB_00b72b78:
        local_38 = 5;
        local_40 = (int *)0x26fe2c;
        FUN_0121cc9c(param_1,&local_40);
        local_40 = piVar4;
        local_38 = iVar1;
        FUN_0121cc9c(param_1 + 0x10,&local_40);
        goto LAB_00b72c68;
      }
      if ((short)*piVar4 == 0x706a && *(char *)((long)piVar4 + 2) == 'g') {
LAB_00b72cb8:
        ppcVar2 = &local_50;
        ppcVar3 = &local_60;
        local_50 = "image";
        local_48 = 5;
        local_60 = "jpeg";
        local_58 = 4;
      }
      else if ((short)*piVar4 == 0x6974 && *(char *)((long)piVar4 + 2) == 'f') {
        ppcVar2 = &local_70;
        ppcVar3 = &local_80;
        local_70 = "image";
        local_68 = 5;
        local_80 = "tiff";
        local_78 = 4;
      }
      else if ((short)*piVar4 == 0x7673 && *(char *)((long)piVar4 + 2) == 'g') {
        ppcVar2 = &local_90;
        ppcVar3 = &local_a0;
        local_90 = "image";
        local_88 = 5;
        local_a0 = "svg+xml";
        local_98 = 7;
      }
      else if ((short)*piVar4 == 0x6369 && *(char *)((long)piVar4 + 2) == 'o') {
        ppcVar2 = &local_b0;
        ppcVar3 = &local_c0;
        local_b0 = "image";
        local_a8 = 5;
        local_c0 = "x-icon";
        local_b8 = 6;
      }
      else {
        if ((short)*piVar4 == 0x706d && *(char *)((long)piVar4 + 2) == '4') goto LAB_00b72d20;
        if ((short)*piVar4 == 0x7661 && *(char *)((long)piVar4 + 2) == 'i') {
          ppcVar2 = &local_f0;
          ppcVar3 = &local_100;
          local_f0 = "video";
          local_e8 = 5;
          local_100 = "x-msvideo";
          local_f8 = 9;
        }
        else if ((short)*piVar4 == 0x6f6d && *(char *)((long)piVar4 + 2) == 'v') {
          ppcVar2 = &local_110;
          ppcVar3 = &local_120;
          local_110 = "video";
          local_108 = 5;
          local_120 = "quicktime";
          local_118 = 9;
        }
        else if ((short)*piVar4 == 0x6733 && *(char *)((long)piVar4 + 2) == 'p') {
          ppcVar2 = &local_130;
          ppcVar3 = &local_140;
          local_130 = "video";
          local_128 = 5;
          local_140 = "3gpp";
          local_138 = 4;
        }
        else {
          if (((short)*piVar4 == 0x6177 && *(char *)((long)piVar4 + 2) == 'v') ||
             ((short)*piVar4 == 0x6161 && *(char *)((long)piVar4 + 2) == 'c')) goto LAB_00b72de4;
          if (((short)*piVar4 == 0x676f && *(char *)((long)piVar4 + 2) == 'g') ||
             ((short)*piVar4 == 0x676f && *(char *)((long)piVar4 + 2) == 'a')) {
            ppcVar2 = &local_190;
            ppcVar3 = &local_1a0;
            local_190 = "audio";
            local_188 = 5;
            local_1a0 = "ogg";
            local_198 = 3;
          }
          else if ((short)*piVar4 == 0x706d && *(char *)((long)piVar4 + 2) == '3') {
            ppcVar2 = &local_1b0;
            ppcVar3 = &local_1c0;
            local_1b0 = "audio";
            local_1a8 = 5;
            local_1c0 = "mpeg";
            local_1b8 = 4;
          }
          else {
            if (((short)*piVar4 == 0x7363 && *(char *)((long)piVar4 + 2) == 'v') ||
               ((short)*piVar4 == 0x7363 && *(char *)((long)piVar4 + 2) == 's')) goto LAB_00b72e74;
            if ((short)*piVar4 == 0x7874 && *(char *)((long)piVar4 + 2) == 't') {
              ppcVar2 = &local_1f0;
              ppcVar3 = &local_200;
              local_1f0 = "text";
              local_1e8 = 4;
              local_200 = "plain";
              local_1f8 = 5;
            }
            else if ((short)*piVar4 == 0x6376 && *(char *)((long)piVar4 + 2) == 'f') {
              ppcVar2 = &local_210;
              ppcVar3 = &local_220;
              local_210 = "text";
              local_208 = 4;
              local_220 = "x-vcard";
              local_218 = 7;
            }
            else {
              if ((((short)*piVar4 == 0x6470 && *(char *)((long)piVar4 + 2) == 'f') ||
                  ((short)*piVar4 == 0x697a && *(char *)((long)piVar4 + 2) == 'p')) ||
                 ((short)*piVar4 == 0x6d78 && *(char *)((long)piVar4 + 2) == 'l'))
              goto LAB_00b72ed0;
              if ((short)*piVar4 == 0x6f64 && *(char *)((long)piVar4 + 2) == 'c') {
                ppcVar2 = &local_270;
                ppcVar3 = &local_280;
                local_270 = "application";
                local_268 = 0xb;
                local_280 = "msword";
                local_278 = 6;
              }
              else if ((short)*piVar4 == 0x6c78 && *(char *)((long)piVar4 + 2) == 's') {
                ppcVar2 = &local_2b0;
                ppcVar3 = &local_2c0;
                local_2b0 = "application";
                local_2a8 = 0xb;
                local_2c0 = "vnd.ms-excel";
                local_2b8 = 0xc;
              }
              else if ((short)*piVar4 == 0x7070 && *(char *)((long)piVar4 + 2) == 't') {
                ppcVar2 = &local_2f0;
                ppcVar3 = &local_300;
                local_2f0 = "application";
                local_2e8 = 0xb;
                local_300 = "vnd.ms-powerpoint";
                local_2f8 = 0x11;
              }
              else {
                if ((short)*piVar4 != 0x656b || *(char *)((long)piVar4 + 2) != 'y')
                goto switchD_00b72644_caseD_6;
                ppcVar2 = &local_350;
                ppcVar3 = &local_360;
                local_350 = "application";
                local_348 = 0xb;
                local_360 = "vnd.apple.keynote";
                local_358 = 0x11;
              }
            }
          }
        }
      }
      break;
    case 4:
      if ((((*piVar4 == 0x63696568) || (*piVar4 == 0x66696568)) || (*piVar4 == 0x66697661)) ||
         ((*piVar4 == 0x66666974 || (*piVar4 == 0x70626577)))) goto LAB_00b72b78;
      if (*piVar4 == 0x6765706a) goto LAB_00b72cb8;
      if (*piVar4 == 0x6765706d) {
LAB_00b72d20:
        uStack_d8 = param_2[1];
        local_e0 = (char *)*param_2;
        ppcVar2 = &local_d0;
        ppcVar3 = &local_e0;
        local_c8 = 5;
        local_d0 = "video";
      }
      else if ((*piVar4 == 0x6d626577) || (*piVar4 == 0x61626577)) {
        ppcVar2 = &local_150;
        ppcVar3 = &local_160;
        local_150 = "video";
        local_148 = 5;
        local_160 = "webm";
        local_158 = 4;
      }
      else if (*piVar4 == 0x7375706f) {
LAB_00b72de4:
        uStack_178 = param_2[1];
        local_180 = (char *)*param_2;
        ppcVar2 = &local_170;
        ppcVar3 = &local_180;
        local_168 = 5;
        local_170 = "audio";
      }
      else if (*piVar4 == 0x6c6d7468) {
LAB_00b72e74:
        uStack_1d8 = param_2[1];
        local_1e0 = (char *)*param_2;
        ppcVar2 = &local_1d0;
        ppcVar3 = &local_1e0;
        local_1c8 = 4;
        local_1d0 = "text";
      }
      else if (*piVar4 == 0x6e6f736a) {
LAB_00b72ed0:
        uStack_238 = param_2[1];
        local_240 = (char *)*param_2;
        ppcVar2 = &local_230;
        ppcVar3 = &local_240;
        local_228 = 0xb;
        local_230 = "application";
      }
      else if (*piVar4 == 0x78636f64) {
        ppcVar2 = &local_290;
        ppcVar3 = &local_2a0;
        local_290 = "application";
        local_288 = 0xb;
        local_2a0 = "vnd.openxmlformats-officedocument.wordprocessingml.document";
        local_298 = 0x3b;
      }
      else if (*piVar4 == 0x78736c78) {
        ppcVar2 = &local_2d0;
        ppcVar3 = &local_2e0;
        local_2d0 = "application";
        local_2c8 = 0xb;
        local_2e0 = "vnd.openxmlformats-officedocument.spreadsheetml.sheet";
        local_2d8 = 0x35;
      }
      else if (*piVar4 == 0x78747070) {
        ppcVar2 = &local_310;
        ppcVar3 = &local_320;
        local_310 = "application";
        local_308 = 0xb;
        local_320 = "vnd.openxmlformats-officedocument.presentationml.presentation";
        local_318 = 0x3d;
      }
      else {
        if (*piVar4 != 0x62757065) goto switchD_00b72644_caseD_6;
        ppcVar2 = &local_390;
        ppcVar3 = &local_3a0;
        local_390 = "application";
        local_388 = 0xb;
        local_3a0 = "epub+zip";
        local_398 = 8;
      }
      break;
    case 5:
      if (*piVar4 != 0x65676170 || (char)piVar4[1] != 's') goto switchD_00b72644_caseD_6;
      ppcVar2 = &local_330;
      ppcVar3 = &local_340;
      local_330 = "application";
      local_328 = 0xb;
      local_340 = "vnd.apple.pages";
      local_338 = 0xf;
      break;
    case 6:
      goto switchD_00b72644_caseD_6;
    case 7:
      if (*piVar4 != 0x626d756e || *(int *)((long)piVar4 + 3) != 0x73726562)
      goto switchD_00b72644_caseD_6;
      ppcVar2 = &local_370;
      ppcVar3 = &local_380;
      local_370 = "application";
      local_368 = 0xb;
      local_380 = "vnd.apple.numbers";
      local_378 = 0x11;
    }
  }
  else {
switchD_00b72644_caseD_6:
    ppcVar2 = &local_3b0;
    local_3b0 = "application";
    local_3a8 = 0xb;
    local_3c0 = "octet-stream";
    local_3b8 = 0xc;
  }
  FUN_00b73100(param_1,ppcVar2,ppcVar3);
LAB_00b72c68:
  return iVar1 != 0;
}

