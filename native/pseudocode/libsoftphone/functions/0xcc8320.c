// rea decompile_all
// name: FUN_00cc8320
// address: 0xcc8320
// body: available
// range: 0xcc8320-0xcc8a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cc8320(long param_1)

{
  char *pcVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  int *piVar13;
  char *local_1b8;
  undefined4 local_1b0;
  char *local_1a8;
  undefined4 local_1a0;
  long *local_198;
  int *local_190;
  int local_188;
  long local_180;
  int local_178;
  char *local_170;
  undefined4 local_168;
  int *local_160;
  undefined8 uStack_158;
  undefined8 *local_140;
  int local_138;
  undefined *local_130;
  undefined4 local_128;
  long *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  int *local_e0;
  uint local_d8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  long *local_b0;
  undefined4 local_a8;
  int *local_a0;
  ulong uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  
  uVar12 = *(uint *)(param_1 + 0x1d0);
  if ((int)uVar12 < 5) {
    iVar10 = 0;
  }
  else {
    iVar10 = 0;
    puVar5 = (undefined8 *)((ulong)&local_160 | 4);
    piVar13 = &DAT_002bc31a;
    if (*(int **)(param_1 + 0x1c8) != (int *)0x0) {
      piVar13 = *(int **)(param_1 + 0x1c8);
    }
    do {
      if (*piVar13 != 0x5052534d || (char)piVar13[1] != ' ') {
        local_110 = "Framing error. Received packet doesn\'t start with MSRP.";
        uStack_158 = 0x66900000030;
        local_160 = (int *)0x2ab86f;
        local_108 = 0x37;
        FUN_0121c414(&local_80,&local_110);
                    /* try { // try from 00cc89c8 to 00cc89e3 has its CatchHandler @ 00cc8a74 */
        FUN_00cc7960(param_1,1,&PTR_PTR_0141b670,&local_160,&local_80);
LAB_00cc8a48:
        FUN_0121c4d4(&local_80);
        return;
      }
      local_e0 = piVar13;
      local_d8 = uVar12;
      iVar2 = FUN_00cc9320(&local_e0);
      if (iVar2 == 0) {
        if (4 < uVar12 >> 0xb) {
          local_110 = "Framing error. Received packet is too large.";
          uStack_158 = 0x67400000030;
          local_160 = (int *)0x2ab86f;
          local_108 = 0x2c;
          FUN_0121c414(&local_80,&local_110);
                    /* try { // try from 00cc8a2c to 00cc8a47 has its CatchHandler @ 00cc8a70 */
          FUN_00cc7960(param_1,1,&PTR_PTR_0141b670,&local_160,&local_80);
          goto LAB_00cc8a48;
        }
        break;
      }
      uVar3 = FUN_0108f990(0);
      FUN_01092b54(&local_110,"/builds/master/acrobits/siplib/src/Msrp_Core.cpp",0x67e00000030,
                   param_1 + 0x10,0,uVar3);
      pcVar9 = local_110;
      if (local_110 != (char *)0x0) {
        local_160 = (int *)0x0;
        uStack_158 = uStack_158 & 0xffffffff00000000;
        local_80 = 0;
        uStack_78 = 0;
        local_d0 = &DAT_0029b1fb;
        uStack_c8 = 3;
        uStack_88 = CONCAT44(uStack_c4,3);
        local_90 = &DAT_0029b1fb;
                    /* try { // try from 00cc8458 to 00cc854f has its CatchHandler @ 00cc8aec */
        FUN_0117da1c(&local_160,&local_80,&local_d0,&local_90);
        pcVar9 = pcVar9 + 0x40;
        uStack_98 = uStack_158;
        local_a0 = local_160;
        FUN_0117db64(pcVar9,&local_a0);
        uStack_b8 = CONCAT44(uStack_74,uStack_78);
        local_c0 = local_80;
        local_b0 = (long *)0x285416;
        local_a8 = 0x1f;
        FUN_0117d7a0(pcVar9,&local_b0,&local_c0);
        FUN_0117dc58(pcVar9,&local_d0);
        pcVar9 = local_110;
        local_160 = (int *)0x0;
        uStack_158 = uStack_158 & 0xffffffff00000000;
        local_80 = 0;
        local_d0 = &DAT_0029b1fb;
        uStack_78 = 0;
        uStack_c8 = 3;
        uStack_88 = CONCAT44(uStack_c4,3);
        local_90 = &DAT_0029b1fb;
        FUN_0117da1c(&local_160,&local_80,&local_d0,&local_90);
        pcVar9 = pcVar9 + 0x40;
        uStack_98 = uStack_158;
        local_a0 = local_160;
        FUN_0117db64(pcVar9,&local_a0);
        uStack_b8 = CONCAT44(uStack_74,uStack_78);
        local_c0 = local_80;
        local_b0 = (long *)0x2ab8b3;
        local_a8 = 0x11;
        FUN_0117d7a0(pcVar9,&local_b0,&local_c0);
        FUN_0117dc58(pcVar9,&local_d0);
        local_160 = piVar13;
        if (3 < iVar2) {
          iVar4 = 0;
          uVar7 = 4;
          do {
            uVar6 = (long)(int)uVar7 - 1;
            if (*(char *)((long)piVar13 + (long)(int)uVar6 + (long)iVar4) !=
                "xsd:string"[(long)(int)uVar7 + 10]) {
              if (iVar4 == iVar2 + -4) goto LAB_00cc85a8;
              iVar4 = iVar4 + 1;
              uVar6 = 4;
            }
            uVar7 = uVar6 & 0xffffffff;
          } while ((int)uVar6 != 0);
          if (iVar4 != iVar2) {
            iVar8 = iVar2;
            if (8 < iVar2) {
              uVar7 = 9;
              iVar8 = iVar2 + -9;
              do {
                uVar6 = (long)(int)uVar7 - 1;
                if (*(char *)((long)piVar13 + (long)(int)uVar6 + (long)iVar8) !=
                    "\nReceived packet."[(long)(int)uVar7 + 0x11]) {
                  if (iVar8 == 0) {
                    iVar8 = iVar2;
                    break;
                  }
                  iVar8 = iVar8 + -1;
                  uVar6 = 9;
                }
                uVar7 = uVar6 & 0xffffffff;
              } while ((int)uVar6 != 0);
            }
                    /* try { // try from 00cc8834 to 00cc883f has its CatchHandler @ 00cc8a9c */
            uStack_158._0_4_ = iVar4 + 4;
            FUN_0121c414(&local_120,&local_160);
            local_128 = 1;
            local_130 = &DAT_00275de7;
                    /* try { // try from 00cc8854 to 00cc885f has its CatchHandler @ 00cc8a98 */
            uVar3 = FUN_0121d03c(&local_120,&local_130);
            local_160 = (int *)CONCAT44(local_160._4_4_,1);
            *puVar5 = 0;
            puVar5[1] = 0;
            *(undefined8 *)((long)puVar5 + 0xe) = 0;
                    /* try { // try from 00cc887c to 00cc8883 has its CatchHandler @ 00cc8a94 */
            FUN_0104f834(&local_160,iVar8 - (iVar4 + 4));
            local_138 = (int)local_160 + -1;
                    /* try { // try from 00cc8894 to 00cc889f has its CatchHandler @ 00cc8a90 */
            local_140 = puVar5;
            uVar3 = FUN_0121d03c(uVar3,&local_140);
            local_170 = " octet body]";
            local_168 = 0xc;
                    /* try { // try from 00cc88bc to 00cc88c3 has its CatchHandler @ 00cc8a8c */
            uVar3 = FUN_0121d03c(uVar3,&local_170);
            local_180 = (long)piVar13 + (long)iVar8;
            local_178 = iVar2 - iVar8;
                    /* try { // try from 00cc88dc to 00cc88e3 has its CatchHandler @ 00cc8a88 */
            FUN_0121d03c(uVar3,&local_180);
            pcVar9 = local_110;
            local_160 = (int *)0x0;
            uStack_158 = (ulong)uStack_158._4_4_ << 0x20;
            local_80 = 0;
            local_d0 = &DAT_0029b1fb;
            uStack_78 = 0;
            uStack_c8 = 3;
            uStack_88 = CONCAT44(uStack_c4,3);
            local_90 = &DAT_0029b1fb;
                    /* try { // try from 00cc8914 to 00cc8983 has its CatchHandler @ 00cc8aa0 */
            FUN_0117da1c(&local_160,&local_80,&local_d0,&local_90);
            pcVar9 = pcVar9 + 0x60;
            uStack_98 = uStack_158;
            local_a0 = local_160;
            FUN_0117db64(pcVar9,&local_a0);
            uStack_b8 = CONCAT44(uStack_74,uStack_78);
            local_b0 = (long *)&DAT_002bc31a;
            if (local_120 != (long *)0x0) {
              local_b0 = local_120;
            }
            local_a8 = local_118;
            local_c0 = local_80;
            FUN_0117d7a0(pcVar9,&local_b0,&local_c0);
            FUN_0117dc58(pcVar9,&local_d0);
            FUN_0121c4d4(&local_120);
            goto LAB_00cc85d0;
          }
        }
LAB_00cc85a8:
        uStack_158 = CONCAT44(uStack_158._4_4_,iVar2);
        pcVar9 = local_110 + 0x60;
                    /* try { // try from 00cc85b8 to 00cc85cf has its CatchHandler @ 00cc8ae0 */
        FUN_0117dc58(pcVar9,&local_160);
        FUN_0117dc58(pcVar9,&local_160);
      }
LAB_00cc85d0:
      FUN_0109275c(&local_110);
      local_190 = piVar13;
      local_188 = iVar2;
      FUN_00cc94bc(&local_120,&local_190);
      if (local_120 == (long *)0x0) {
        uVar11 = 0x19;
        pcVar9 = "The packet is ill-formed.";
LAB_00cc8644:
                    /* try { // try from 00cc8644 to 00cc866f has its CatchHandler @ 00cc8ae4 */
        uVar3 = FUN_0108f990(0);
        FUN_01092b54(&local_110,"/builds/master/acrobits/siplib/src/Msrp_Core.cpp",0x6b400000030,
                     param_1 + 0x10,0,uVar3);
        pcVar1 = local_110;
        if (local_110 != (char *)0x0) {
          local_160 = (int *)0x0;
          uStack_158 = uStack_158 & 0xffffffff00000000;
          local_80 = 0;
          uStack_78 = 0;
          local_d0 = &DAT_0029b1fb;
          uStack_c8 = 3;
          uStack_88 = CONCAT44(uStack_c4,3);
          local_90 = &DAT_0029b1fb;
                    /* try { // try from 00cc86a4 to 00cc879b has its CatchHandler @ 00cc8ae8 */
          FUN_0117da1c(&local_160,&local_80,&local_d0,&local_90);
          pcVar1 = pcVar1 + 0x40;
          uStack_98 = uStack_158;
          local_a0 = local_160;
          FUN_0117db64(pcVar1,&local_a0);
          uStack_b8 = CONCAT44(uStack_74,uStack_78);
          local_c0 = local_80;
          local_b0 = (long *)0x285416;
          local_a8 = 0x1f;
          FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
          FUN_0117dc58(pcVar1,&local_d0);
          pcVar1 = local_110;
          local_160 = (int *)0x0;
          uStack_158 = uStack_158 & 0xffffffff00000000;
          local_80 = 0;
          local_d0 = &DAT_0029b1fb;
          uStack_78 = 0;
          uStack_c8 = 3;
          uStack_88 = CONCAT44(uStack_c4,3);
          local_90 = &DAT_0029b1fb;
          FUN_0117da1c(&local_160,&local_80,&local_d0,&local_90);
          pcVar1 = pcVar1 + 0x40;
          uStack_98 = uStack_158;
          local_a0 = local_160;
          FUN_0117db64(pcVar1,&local_a0);
          uStack_b8 = CONCAT44(uStack_74,uStack_78);
          local_c0 = local_80;
          local_b0 = (long *)0x2baf52;
          local_a8 = 0x1a;
          FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
          FUN_0117dc58(pcVar1,&local_d0);
          local_1a8 = "Reason";
          local_1a0 = 6;
                    /* try { // try from 00cc87b8 to 00cc87c7 has its CatchHandler @ 00cc8ab0 */
          local_1b8 = pcVar9;
          local_1b0 = uVar11;
          FUN_009bfeac(&local_110,&local_1a8,&local_1b8);
        }
        FUN_0109275c(&local_110);
      }
      else {
        local_198 = local_120;
                    /* try { // try from 00cc85f8 to 00cc8603 has its CatchHandler @ 00cc8ab4 */
        uVar7 = FUN_00cc9d10(param_1,&local_198);
        if (local_198 != (long *)0x0) {
          (**(code **)(*local_198 + 8))();
        }
        local_198 = (long *)0xffffffffffffffff;
        if ((uVar7 & 1) == 0) {
          uVar11 = 0x25;
          pcVar9 = "No local session matches the To-Path.";
          goto LAB_00cc8644;
        }
      }
      iVar10 = iVar2 + iVar10;
      uVar12 = uVar12 - iVar2;
      piVar13 = (int *)((long)piVar13 + (long)iVar2);
    } while (4 < (int)uVar12);
  }
  FUN_0121d9a4(param_1 + 0x1c8,0,iVar10);
  return;
}

