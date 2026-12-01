// rea decompile_all
// name: FUN_00e90804
// address: 0xe90804
// body: available
// range: 0xe90804-0xe918bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e90804(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  int *piVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  char *pcVar9;
  undefined4 uVar10;
  int local_e4;
  char *local_e0;
  undefined8 uStack_d8;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  int iStack_48;
  undefined4 uStack_44;
  
  iVar6 = *(int *)(param_1 + 0x1d0);
  if (iVar6 < 0) {
    lVar1 = param_1 + 0x160;
    uVar7 = FUN_0108f990(0);
    FUN_01092b54(&local_e0,"/builds/master/acrobits/siplib/src/SipisClientTransport.cpp",
                 0x3610000003b,lVar1,0,uVar7);
    if (local_e0 != (char *)0x0) {
      uVar5 = *(uint *)(param_1 + 0x208);
      if (uVar5 < 7) {
        local_70 = (&PTR_s_Initializing_013e99f0)[(int)uVar5];
        uVar10 = *(undefined4 *)(&DAT_002da058 + (long)(int)uVar5 * 4);
      }
      else {
        uVar10 = 3;
        local_70 = &DAT_002873af;
      }
      uStack_68 = CONCAT44(uStack_68._4_4_,uVar10);
      uStack_58 = 3;
      local_50 = "State";
      iStack_48 = 5;
      local_60 = &DAT_0029b1fb;
                    /* try { // try from 00e9099c to 00e90ac7 has its CatchHandler @ 00e918ec */
      FUN_008bcf9c(&local_e0,&local_50,&local_60,&local_70);
      pcVar9 = local_e0;
      local_b0 = &DAT_0029b1fb;
      local_50 = (char *)0x0;
      iStack_48 = 0;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,iStack_48);
      pcVar9 = pcVar9 + 0x40;
      local_80 = local_50;
      FUN_0117db64(pcVar9,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x27;
      local_90 = "SipisClientTransport::isCompleteMessage";
      local_a0 = local_60;
      FUN_0117d7a0(pcVar9,&local_90,&local_a0);
      FUN_0117dc58(pcVar9,&local_b0);
      pcVar9 = local_e0;
      local_b0 = &DAT_0029b1fb;
      local_50 = (char *)0x0;
      iStack_48 = 0;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,iStack_48);
      pcVar9 = pcVar9 + 0x40;
      local_80 = local_50;
      FUN_0117db64(pcVar9,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x12;
      local_90 = "\nReceiving header.";
      local_a0 = local_60;
      FUN_0117d7a0(pcVar9,&local_90,&local_a0);
      FUN_0117dc58(pcVar9,&local_b0);
    }
    FUN_0109275c(&local_e0);
    local_e4 = FUN_00e94430(param_1 + 0x1a0,param_1 + 400);
    uVar7 = FUN_0108f990(0);
    FUN_01092b54(&local_e0,"/builds/master/acrobits/siplib/src/SipisClientTransport.cpp",
                 0x3680000003b,lVar1,0,uVar7);
    if (local_e0 != (char *)0x0) {
      uVar5 = *(uint *)(param_1 + 0x208);
      if (uVar5 < 7) {
        local_70 = (&PTR_s_Initializing_013e99f0)[(int)uVar5];
        uVar10 = *(undefined4 *)(&DAT_002da058 + (long)(int)uVar5 * 4);
      }
      else {
        uVar10 = 3;
        local_70 = &DAT_002873af;
      }
      uStack_68 = CONCAT44(uStack_68._4_4_,uVar10);
      uStack_58 = 3;
      local_50 = "State";
      iStack_48 = 5;
      local_60 = &DAT_0029b1fb;
                    /* try { // try from 00e90b7c to 00e90c1b has its CatchHandler @ 00e918e0 */
      FUN_008bcf9c(&local_e0,&local_50,&local_60,&local_70);
      pcVar9 = local_e0;
      local_b0 = &DAT_0029b1fb;
      local_50 = (char *)0x0;
      iStack_48 = 0;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,iStack_48);
      pcVar9 = pcVar9 + 0x40;
      local_80 = local_50;
      FUN_0117db64(pcVar9,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x27;
      local_90 = "SipisClientTransport::isCompleteMessage";
      local_a0 = local_60;
      FUN_0117d7a0(pcVar9,&local_90,&local_a0);
      FUN_0117dc58(pcVar9,&local_b0);
      local_60 = &DAT_0029b1fb;
      iStack_48 = 0x12;
      local_50 = "Parsed Header Size";
      uStack_58 = 3;
                    /* try { // try from 00e90c3c to 00e90c4f has its CatchHandler @ 00e918cc */
      FUN_008e24ac(&local_e0,&local_50,&local_60,&local_e4);
    }
    FUN_0109275c(&local_e0);
    if (local_e4 < 0) {
      uVar7 = FUN_0108f990(0);
      FUN_01092b54(&local_e0,"/builds/master/acrobits/siplib/src/SipisClientTransport.cpp",
                   0x36f0000003b,lVar1,0,uVar7);
      if (local_e0 != (char *)0x0) {
        uVar5 = *(uint *)(param_1 + 0x208);
        if (uVar5 < 7) {
          local_70 = (&PTR_s_Initializing_013e99f0)[(int)uVar5];
          uVar10 = *(undefined4 *)(&DAT_002da058 + (long)(int)uVar5 * 4);
        }
        else {
          uVar10 = 3;
          local_70 = &DAT_002873af;
        }
        uStack_68 = CONCAT44(uStack_68._4_4_,uVar10);
        uStack_58 = 3;
        local_50 = "State";
        iStack_48 = 5;
        local_60 = &DAT_0029b1fb;
                    /* try { // try from 00e911a0 to 00e912cb has its CatchHandler @ 00e918dc */
        FUN_008bcf9c(&local_e0,&local_50,&local_60,&local_70);
        pcVar9 = local_e0;
        local_b0 = &DAT_0029b1fb;
        local_50 = (char *)0x0;
        iStack_48 = 0;
        uStack_a8 = 3;
        uStack_68 = CONCAT44(uStack_a4,3);
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = &DAT_0029b1fb;
        FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
        uStack_78 = CONCAT44(uStack_44,iStack_48);
        pcVar9 = pcVar9 + 0x40;
        local_80 = local_50;
        FUN_0117db64(pcVar9,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88 = 0x27;
        local_90 = "SipisClientTransport::isCompleteMessage";
        local_a0 = local_60;
        FUN_0117d7a0(pcVar9,&local_90,&local_a0);
        FUN_0117dc58(pcVar9,&local_b0);
        pcVar9 = local_e0;
        local_b0 = &DAT_0029b1fb;
        local_50 = (char *)0x0;
        iStack_48 = 0;
        uStack_a8 = 3;
        uStack_68 = CONCAT44(uStack_a4,3);
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = &DAT_0029b1fb;
        FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
        uStack_78 = CONCAT44(uStack_44,iStack_48);
        pcVar9 = pcVar9 + 0x40;
        local_80 = local_50;
        FUN_0117db64(pcVar9,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88 = 0x28;
        local_90 = "\nInvalid header format; reporting error.";
        local_a0 = local_60;
        FUN_0117d7a0(pcVar9,&local_90,&local_a0);
        FUN_0117dc58(pcVar9,&local_b0);
      }
LAB_00e91880:
      FUN_0109275c(&local_e0);
      if (*(int *)(param_1 + 0x208) == 6) {
        return 0;
      }
      *(int *)(param_1 + 0x20c) = *(int *)(param_1 + 0x208);
      *(undefined4 *)(param_1 + 0x208) = 6;
      FUN_0109f05c(param_1 + 0x210);
      FUN_00e8eb24(param_1);
      return 0;
    }
    if (local_e4 == 0) {
      uVar7 = FUN_0108f990(0);
      FUN_01092b54(&local_e0,"/builds/master/acrobits/siplib/src/SipisClientTransport.cpp",
                   0x37b0000003b,lVar1,0,uVar7);
      if (local_e0 != (char *)0x0) {
        uVar5 = *(uint *)(param_1 + 0x208);
        if (uVar5 < 7) {
          local_70 = (&PTR_s_Initializing_013e99f0)[(int)uVar5];
          uVar10 = *(undefined4 *)(&DAT_002da058 + (long)(int)uVar5 * 4);
        }
        else {
          uVar10 = 3;
          local_70 = &DAT_002873af;
        }
        uStack_68 = CONCAT44(uStack_68._4_4_,uVar10);
        uStack_58 = 3;
        local_50 = "State";
        iStack_48 = 5;
        local_60 = &DAT_0029b1fb;
                    /* try { // try from 00e91308 to 00e91433 has its CatchHandler @ 00e918d8 */
        FUN_008bcf9c(&local_e0,&local_50,&local_60,&local_70);
        pcVar9 = local_e0;
        local_b0 = &DAT_0029b1fb;
        local_50 = (char *)0x0;
        iStack_48 = 0;
        uStack_a8 = 3;
        uStack_68 = CONCAT44(uStack_a4,3);
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = &DAT_0029b1fb;
        FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
        uStack_78 = CONCAT44(uStack_44,iStack_48);
        pcVar9 = pcVar9 + 0x40;
        local_80 = local_50;
        FUN_0117db64(pcVar9,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88 = 0x27;
        local_90 = "SipisClientTransport::isCompleteMessage";
        local_a0 = local_60;
        FUN_0117d7a0(pcVar9,&local_90,&local_a0);
        FUN_0117dc58(pcVar9,&local_b0);
        pcVar9 = local_e0;
        local_b0 = &DAT_0029b1fb;
        local_50 = (char *)0x0;
        iStack_48 = 0;
        uStack_a8 = 3;
        uStack_68 = CONCAT44(uStack_a4,3);
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = &DAT_0029b1fb;
        FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
        uStack_78 = CONCAT44(uStack_44,iStack_48);
        pcVar9 = pcVar9 + 0x40;
        local_80 = local_50;
        FUN_0117db64(pcVar9,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88 = 0x25;
        local_90 = "\nDid not receive complete header yet.";
        local_a0 = local_60;
        FUN_0117d7a0(pcVar9,&local_90,&local_a0);
        FUN_0117dc58(pcVar9,&local_b0);
      }
      goto LAB_00e90ee0;
    }
    FUN_0121d9a4(param_1 + 400,0);
    local_e0 = "Content-Length";
    uStack_d8 = CONCAT44(uStack_d8._4_4_,0xe);
    iVar6 = FUN_00e94da0(param_1 + 0x1b0,&local_e0);
    lVar4 = *(long *)(param_1 + 0x1b0) + (long)iVar6 * 0x20;
    puVar2 = (undefined8 *)(lVar4 + 0x10);
    if (iVar6 == *(int *)(param_1 + 0x1b8)) {
      iVar6 = *(int *)(param_1 + 0x198);
    }
    else {
      uVar7 = FUN_0108f990(0);
      FUN_01092b54(&local_e0,"/builds/master/acrobits/siplib/src/SipisClientTransport.cpp",
                   0x3890000003b,lVar1,0,uVar7);
      if (local_e0 != (char *)0x0) {
        uVar5 = *(uint *)(param_1 + 0x208);
        if (uVar5 < 7) {
          local_70 = (&PTR_s_Initializing_013e99f0)[(int)uVar5];
          uVar10 = *(undefined4 *)(&DAT_002da058 + (long)(int)uVar5 * 4);
        }
        else {
          uVar10 = 3;
          local_70 = &DAT_002873af;
        }
        uStack_68 = CONCAT44(uStack_68._4_4_,uVar10);
        uStack_58 = 3;
        local_50 = "State";
        iStack_48 = 5;
        local_60 = &DAT_0029b1fb;
                    /* try { // try from 00e91590 to 00e9162f has its CatchHandler @ 00e918c8 */
        FUN_008bcf9c(&local_e0,&local_50,&local_60,&local_70);
        pcVar9 = local_e0;
        local_b0 = &DAT_0029b1fb;
        local_50 = (char *)0x0;
        iStack_48 = 0;
        uStack_a8 = 3;
        uStack_68 = CONCAT44(uStack_a4,3);
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = &DAT_0029b1fb;
        FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
        uStack_78 = CONCAT44(uStack_44,iStack_48);
        pcVar9 = pcVar9 + 0x40;
        local_80 = local_50;
        FUN_0117db64(pcVar9,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88 = 0x27;
        local_90 = "SipisClientTransport::isCompleteMessage";
        local_a0 = local_60;
        FUN_0117d7a0(pcVar9,&local_90,&local_a0);
        FUN_0117dc58(pcVar9,&local_b0);
        local_60 = &DAT_0029b1fb;
        iStack_48 = 0x15;
        local_50 = "Content-Length Header";
        uStack_58 = 3;
                    /* try { // try from 00e91650 to 00e91663 has its CatchHandler @ 00e918c0 */
        FUN_008ad3f0(&local_e0,&local_50,&local_60,puVar2);
      }
      FUN_0109275c(&local_e0);
      pcVar9 = (char *)*puVar2;
      local_e0 = "";
      if (pcVar9 != (char *)0x0) {
        local_e0 = pcVar9;
      }
      iStack_48 = *(int *)(lVar4 + 0x18);
      local_60 = (undefined *)0x0;
      uStack_d8 = CONCAT44(uStack_44,iStack_48);
      local_50 = local_e0;
      uVar8 = FUN_01051e1c(&local_60,0xffffffff80000000,0x7fffffff,&local_e0,&local_50);
      if ((((uVar8 & 1) == 0) || (iStack_48 != 0)) || (iVar6 = (int)local_60, iVar6 < 0)) {
        uVar7 = FUN_0108f990(0);
        FUN_01092b54(&local_e0,"/builds/master/acrobits/siplib/src/SipisClientTransport.cpp",
                     0x3960000003b,lVar1,0,uVar7);
        if (local_e0 != (char *)0x0) {
          uVar5 = *(uint *)(param_1 + 0x208);
          if (uVar5 < 7) {
            local_70 = (&PTR_s_Initializing_013e99f0)[(int)uVar5];
            uVar10 = *(undefined4 *)(&DAT_002da058 + (long)(int)uVar5 * 4);
          }
          else {
            uVar10 = 3;
            local_70 = &DAT_002873af;
          }
          uStack_68 = CONCAT44(uStack_68._4_4_,uVar10);
          uStack_58 = 3;
          local_50 = "State";
          iStack_48 = 5;
          local_60 = &DAT_0029b1fb;
                    /* try { // try from 00e91754 to 00e9187f has its CatchHandler @ 00e918d4 */
          FUN_008bcf9c(&local_e0,&local_50,&local_60,&local_70);
          pcVar9 = local_e0;
          local_b0 = &DAT_0029b1fb;
          local_50 = (char *)0x0;
          iStack_48 = 0;
          uStack_a8 = 3;
          uStack_68 = CONCAT44(uStack_a4,3);
          local_60 = (undefined *)0x0;
          uStack_58 = 0;
          local_70 = &DAT_0029b1fb;
          FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
          uStack_78 = CONCAT44(uStack_44,iStack_48);
          pcVar9 = pcVar9 + 0x40;
          local_80 = local_50;
          FUN_0117db64(pcVar9,&local_80);
          uStack_98 = CONCAT44(uStack_54,uStack_58);
          local_88 = 0x27;
          local_90 = "SipisClientTransport::isCompleteMessage";
          local_a0 = local_60;
          FUN_0117d7a0(pcVar9,&local_90,&local_a0);
          FUN_0117dc58(pcVar9,&local_b0);
          pcVar9 = local_e0;
          local_b0 = &DAT_0029b1fb;
          local_50 = (char *)0x0;
          iStack_48 = 0;
          uStack_a8 = 3;
          uStack_68 = CONCAT44(uStack_a4,3);
          local_60 = (undefined *)0x0;
          uStack_58 = 0;
          local_70 = &DAT_0029b1fb;
          FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
          uStack_78 = CONCAT44(uStack_44,iStack_48);
          pcVar9 = pcVar9 + 0x40;
          local_80 = local_50;
          FUN_0117db64(pcVar9,&local_80);
          uStack_98 = CONCAT44(uStack_54,uStack_58);
          local_88 = 0x36;
          local_90 = "\nInvalid Content-Length header value; reporting error.";
          local_a0 = local_60;
          FUN_0117d7a0(pcVar9,&local_90,&local_a0);
          FUN_0117dc58(pcVar9,&local_b0);
        }
        goto LAB_00e91880;
      }
    }
    piVar3 = (int *)(param_1 + 0x1d0);
    *piVar3 = iVar6;
    uVar7 = FUN_0108f990(0);
    FUN_01092b54(&local_e0,"/builds/master/acrobits/siplib/src/SipisClientTransport.cpp",
                 0x3a80000003b,lVar1,0,uVar7);
    if (local_e0 != (char *)0x0) {
      uVar5 = *(uint *)(param_1 + 0x208);
      if (uVar5 < 7) {
        local_70 = (&PTR_s_Initializing_013e99f0)[(int)uVar5];
        uVar10 = *(undefined4 *)(&DAT_002da058 + (long)(int)uVar5 * 4);
      }
      else {
        uVar10 = 3;
        local_70 = &DAT_002873af;
      }
      uStack_68 = CONCAT44(uStack_68._4_4_,uVar10);
      uStack_58 = 3;
      local_50 = "State";
      iStack_48 = 5;
      local_60 = &DAT_0029b1fb;
                    /* try { // try from 00e91470 to 00e9150f has its CatchHandler @ 00e918d0 */
      FUN_008bcf9c(&local_e0,&local_50,&local_60,&local_70);
      pcVar9 = local_e0;
      local_b0 = &DAT_0029b1fb;
      local_50 = (char *)0x0;
      iStack_48 = 0;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,iStack_48);
      pcVar9 = pcVar9 + 0x40;
      local_80 = local_50;
      FUN_0117db64(pcVar9,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x27;
      local_90 = "SipisClientTransport::isCompleteMessage";
      local_a0 = local_60;
      FUN_0117d7a0(pcVar9,&local_90,&local_a0);
      FUN_0117dc58(pcVar9,&local_b0);
      local_60 = &DAT_0029b1fb;
      iStack_48 = 0x22;
      local_50 = "Parsed Content-Length Header Value";
      uStack_58 = 3;
                    /* try { // try from 00e91530 to 00e91543 has its CatchHandler @ 00e918c4 */
      FUN_008e24ac(&local_e0,&local_50,&local_60,piVar3);
    }
    FUN_0109275c(&local_e0);
    iVar6 = *piVar3;
    if (-1 < iVar6) goto LAB_00e9082c;
  }
  else {
LAB_00e9082c:
    if (iVar6 <= *(int *)(param_1 + 0x198)) {
      uVar7 = FUN_0108f990(0);
      FUN_01092b54(&local_e0,"/builds/master/acrobits/siplib/src/SipisClientTransport.cpp",
                   0x3b00000003b,param_1 + 0x160,0,uVar7);
      if (local_e0 != (char *)0x0) {
        uVar5 = *(uint *)(param_1 + 0x208);
        if (uVar5 < 7) {
          local_70 = (&PTR_s_Initializing_013e99f0)[(int)uVar5];
          uVar10 = *(undefined4 *)(&DAT_002da058 + (long)(int)uVar5 * 4);
        }
        else {
          uVar10 = 3;
          local_70 = &DAT_002873af;
        }
        uStack_68 = CONCAT44(uStack_68._4_4_,uVar10);
        uStack_58 = 3;
        local_50 = "State";
        iStack_48 = 5;
        local_60 = &DAT_0029b1fb;
                    /* try { // try from 00e90f28 to 00e91053 has its CatchHandler @ 00e918e4 */
        FUN_008bcf9c(&local_e0,&local_50,&local_60,&local_70);
        pcVar9 = local_e0;
        local_b0 = &DAT_0029b1fb;
        local_50 = (char *)0x0;
        iStack_48 = 0;
        uStack_a8 = 3;
        uStack_68 = CONCAT44(uStack_a4,3);
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = &DAT_0029b1fb;
        FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
        uStack_78 = CONCAT44(uStack_44,iStack_48);
        pcVar9 = pcVar9 + 0x40;
        local_80 = local_50;
        FUN_0117db64(pcVar9,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88 = 0x27;
        local_90 = "SipisClientTransport::isCompleteMessage";
        local_a0 = local_60;
        FUN_0117d7a0(pcVar9,&local_90,&local_a0);
        FUN_0117dc58(pcVar9,&local_b0);
        pcVar9 = local_e0;
        local_b0 = &DAT_0029b1fb;
        local_50 = (char *)0x0;
        iStack_48 = 0;
        uStack_a8 = 3;
        uStack_68 = CONCAT44(uStack_a4,3);
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = &DAT_0029b1fb;
        FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
        uStack_78 = CONCAT44(uStack_44,iStack_48);
        pcVar9 = pcVar9 + 0x40;
        local_80 = local_50;
        FUN_0117db64(pcVar9,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88 = 0x1b;
        local_90 = "\nReceived complete message.";
        local_a0 = local_60;
        FUN_0117d7a0(pcVar9,&local_90,&local_a0);
        FUN_0117dc58(pcVar9,&local_b0);
      }
      FUN_0109275c(&local_e0);
      FUN_0121cbc8(param_1 + 0x1c0,param_1 + 400,0,*(undefined4 *)(param_1 + 0x1d0));
      FUN_0121d9a4(param_1 + 400,0,*(undefined4 *)(param_1 + 0x1d0));
      *(undefined4 *)(param_1 + 0x1d0) = 0xffffffff;
      return 1;
    }
  }
  uVar7 = FUN_0108f990(0);
  FUN_01092b54(&local_e0,"/builds/master/acrobits/siplib/src/SipisClientTransport.cpp",0x3be0000003b
               ,param_1 + 0x160,0,uVar7);
  if (local_e0 != (char *)0x0) {
    uVar5 = *(uint *)(param_1 + 0x208);
    if (uVar5 < 7) {
      local_70 = (&PTR_s_Initializing_013e99f0)[(int)uVar5];
      uVar10 = *(undefined4 *)(&DAT_002da058 + (long)(int)uVar5 * 4);
    }
    else {
      uVar10 = 3;
      local_70 = &DAT_002873af;
    }
    uStack_68 = CONCAT44(uStack_68._4_4_,uVar10);
    uStack_58 = 3;
    local_50 = "State";
    iStack_48 = 5;
    local_60 = &DAT_0029b1fb;
                    /* try { // try from 00e90db4 to 00e90edf has its CatchHandler @ 00e918e8 */
    FUN_008bcf9c(&local_e0,&local_50,&local_60,&local_70);
    pcVar9 = local_e0;
    local_b0 = &DAT_0029b1fb;
    local_50 = (char *)0x0;
    iStack_48 = 0;
    uStack_a8 = 3;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,iStack_48);
    pcVar9 = pcVar9 + 0x40;
    local_80 = local_50;
    FUN_0117db64(pcVar9,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x27;
    local_90 = "SipisClientTransport::isCompleteMessage";
    local_a0 = local_60;
    FUN_0117d7a0(pcVar9,&local_90,&local_a0);
    FUN_0117dc58(pcVar9,&local_b0);
    pcVar9 = local_e0;
    local_b0 = &DAT_0029b1fb;
    local_50 = (char *)0x0;
    iStack_48 = 0;
    uStack_a8 = 3;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,iStack_48);
    pcVar9 = pcVar9 + 0x40;
    local_80 = local_50;
    FUN_0117db64(pcVar9,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x26;
    local_90 = "\nDid not receive complete message yet.";
    local_a0 = local_60;
    FUN_0117d7a0(pcVar9,&local_90,&local_a0);
    FUN_0117dc58(pcVar9,&local_b0);
  }
LAB_00e90ee0:
  FUN_0109275c(&local_e0);
  return 0;
}

