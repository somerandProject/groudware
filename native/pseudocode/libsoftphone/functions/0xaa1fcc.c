// rea decompile_all
// name: FUN_00aa1fcc
// address: 0xaa1fcc
// body: available
// range: 0xaa1fcc-0xaa2bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aa1fcc(long param_1,undefined4 *param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  uint uVar16;
  byte *pbVar17;
  byte *pbVar18;
  uint uVar19;
  ulong uVar20;
  uint uVar21;
  char *pcVar22;
  void *pvVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  byte *local_168;
  uint local_160;
  byte *local_158;
  uint local_150;
  undefined1 *local_148;
  undefined8 uStack_140;
  undefined4 local_134;
  byte *local_130;
  uint local_128;
  undefined4 *local_100;
  undefined4 local_f8;
  byte *local_f0;
  uint local_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  char *local_d0;
  ulong uStack_c8;
  char *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  ulong uStack_a8;
  char *local_a0;
  ulong uStack_98;
  char *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  char *local_80;
  undefined8 uStack_78;
  
  puVar9 = *(undefined4 **)(param_2 + 4);
  local_100 = &DAT_002bc31a;
  if (puVar9 != (undefined4 *)0x0) {
    local_100 = puVar9;
  }
  local_f8 = puVar9[-1];
  FUN_00aa2d90(&local_f0,param_1,&local_100);
                    /* try { // try from 00aa2044 to 00aa204b has its CatchHandler @ 00aa2c90 */
  (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x5828) + 0x18))
            (&local_130,*(long *)(DAT_014693a0 + 0x130) + 0x5828);
  uVar13 = local_128;
  if (1 < (int)local_128) {
    uVar13 = 2;
  }
  uVar15 = (ulong)uVar13;
  if (uVar13 == 0) {
LAB_00aa20d8:
    pcVar22 = &DAT_002cdcd4;
    if (1 < (int)local_128) {
      pcVar22 = "\x01";
    }
    pcVar1 = "";
    if (local_128 != 2) {
      pcVar1 = pcVar22;
    }
    if (*pcVar1 != '\0') goto LAB_00aa20ec;
LAB_00aa2100:
    local_80 = (char *)((long)&uStack_78 + 4);
    uStack_78 = 0;
                    /* try { // try from 00aa210c to 00aa2137 has its CatchHandler @ 00aa2c78 */
    uVar8 = FUN_0108f990(0);
    FUN_01092b54(&local_130,
                 "/builds/master/acrobits/libsoftphone/shared/Registrator/RegistratorAgentWithDialogInfo.cpp"
                 ,0xba0000005a,&local_80,0,uVar8);
    FUN_0121c4d4(&local_80);
    pbVar17 = local_130;
    if (local_130 != (byte *)0x0) {
      local_80 = (char *)0x0;
      uStack_d8 = 3;
      local_e0 = &DAT_0029b1fb;
      uStack_98 = CONCAT44(uStack_d4,3);
      uStack_78 = uStack_78 & 0xffffffff00000000;
      local_90 = (char *)0x0;
      uStack_88 = 0;
      local_a0 = "%{}";
                    /* try { // try from 00aa2178 to 00aa21db has its CatchHandler @ 00aa2c88 */
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      pbVar17 = pbVar17 + 0x40;
      uStack_a8 = uStack_78;
      local_b0 = local_80;
      FUN_0117db64(pbVar17,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      uStack_b8 = CONCAT44(uStack_b8._4_4_,0x3b);
      local_c0 = "Registration::AgentWithDialogInfo::handleIncomingDialogInfo";
      local_d0 = local_90;
      FUN_0117d7a0(pbVar17,&local_c0,&local_d0);
      FUN_0117dc58(pbVar17,&local_e0);
      local_90 = "%{}";
      uStack_78._0_4_ = 0xf;
      local_80 = "Full Entity Uri";
      uStack_88 = 3;
                    /* try { // try from 00aa21fc to 00aa220f has its CatchHandler @ 00aa2c6c */
      uVar8 = FUN_008ad3f0(&local_130,&local_80,&local_90,&local_f0);
      local_90 = "%{}";
      uStack_88 = 3;
      uStack_78._0_4_ = 0xb;
      local_80 = "Update Type";
                    /* try { // try from 00aa222c to 00aa223b has its CatchHandler @ 00aa2c68 */
      uVar8 = FUN_00aa6918(uVar8,&local_80,&local_90,param_2);
      local_90 = "%{}";
      uStack_78._0_4_ = 7;
      local_80 = "Version";
      uStack_88 = 3;
                    /* try { // try from 00aa2260 to 00aa226b has its CatchHandler @ 00aa2c64 */
      uVar8 = FUN_008e24ac(uVar8,&local_80,&local_90,param_2 + 1);
      local_90 = "%{}";
      uStack_78._0_4_ = 10;
      local_80 = "Account Id";
      uStack_88 = 3;
                    /* try { // try from 00aa228c to 00aa2297 has its CatchHandler @ 00aa2c60 */
      uVar8 = FUN_00a01164(uVar8,&local_80,&local_90,param_2 + 2);
      local_90 = "%{}";
      uStack_78._0_4_ = 6;
      local_80 = "Entity";
      uStack_88 = 3;
                    /* try { // try from 00aa22b8 to 00aa22c7 has its CatchHandler @ 00aa2c5c */
      uVar8 = FUN_00a01164(uVar8,&local_80,&local_90,param_2 + 4);
      local_134 = param_2[8];
      local_90 = "%{}";
      uStack_88 = 3;
      local_80 = "Dialog Count";
      uStack_78 = CONCAT44(uStack_78._4_4_,0xc);
                    /* try { // try from 00aa22ec to 00aa22fb has its CatchHandler @ 00aa2c58 */
      uVar8 = FUN_008e24ac(uVar8,&local_80,&local_90,&local_134);
      local_148 = (undefined1 *)((long)&uStack_140 + 4);
      uStack_140 = 0;
      if (param_2[8] != 0) {
        uVar15 = 0;
        lVar26 = 0x20;
        do {
          lVar24 = *(long *)(param_2 + 6);
          if (uVar15 != 0) {
            local_e0 = &DAT_00296711;
            uStack_d8 = 2;
                    /* try { // try from 00aa2344 to 00aa234f has its CatchHandler @ 00aa2ca0 */
            FUN_0121d03c(&local_148,&local_e0);
          }
          local_d0 = 
          "[%{ 3}]       Dialog Id: %{}\n       Local Identity: %{}\n      Remote Identity: %{}\n                State: %{}\n            Direction: %{}\n             Duration: %{} s"
          ;
          uStack_c8 = CONCAT44(uStack_c8._4_4_,0xa5);
          local_90 = (char *)0x0;
          uStack_88 = 0;
          local_a0 = (char *)0x0;
          uStack_98 = uStack_98 & 0xffffffff00000000;
          uStack_a8 = uStack_c8;
          local_b0 = 
          "[%{ 3}]       Dialog Id: %{}\n       Local Identity: %{}\n      Remote Identity: %{}\n                State: %{}\n            Direction: %{}\n             Duration: %{} s"
          ;
                    /* try { // try from 00aa2370 to 00aa23e7 has its CatchHandler @ 00aa2ca4 */
          FUN_0117da1c(&local_90,&local_a0,&local_d0,&local_b0);
          uStack_b8 = CONCAT44(uStack_84,uStack_88);
          local_c0 = local_90;
          FUN_0117db64(&local_148,&local_c0);
          uStack_78 = uStack_98;
          local_80 = local_a0;
          FUN_0117e344(&local_148,uVar15,0,4,&local_80);
          lVar24 = lVar24 + lVar26;
          FUN_00aa5490(&local_148,&local_d0,lVar24 + -0x20,lVar24 + -0x18,lVar24 + -0x10,lVar24 + -8
                       ,lVar24 + -4);
          FUN_0117dc58(&local_148,&local_d0);
          uVar15 = uVar15 + 1;
          lVar26 = lVar26 + 0x28;
        } while (uVar15 != (uint)param_2[8]);
      }
      local_80 = "Dialogs";
      local_90 = "%{}";
      uStack_78 = CONCAT44(uStack_78._4_4_,7);
      uStack_88 = 3;
                    /* try { // try from 00aa2424 to 00aa2437 has its CatchHandler @ 00aa2c54 */
      FUN_008ad3f0(uVar8,&local_80,&local_90,&local_148);
      FUN_0121c4d4(&local_148);
    }
    FUN_0109275c(&local_130);
  }
  else {
    pbVar17 = local_130;
    pbVar18 = &DAT_00278081;
    do {
      uVar15 = uVar15 - 1;
      bVar3 = *pbVar17;
      bVar4 = *pbVar18;
      uVar13 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar13 = (uint)bVar3;
      }
      uVar21 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar21 = (uint)bVar4;
      }
      pcVar22 = &DAT_002cdcd4;
      if (uVar21 <= uVar13) {
        pcVar22 = "\x01";
      }
      pcVar1 = "";
      if (uVar13 != uVar21) {
        pcVar1 = pcVar22;
      }
      if (*pcVar1 != '\0') break;
      pbVar17 = pbVar17 + 1;
      pbVar18 = pbVar18 + 1;
    } while (uVar15 != 0);
    if (*pcVar1 == '\0') goto LAB_00aa20d8;
LAB_00aa20ec:
    if ((local_128 == 1) && (*local_130 == 0x31)) goto LAB_00aa2100;
  }
  switch(*param_2) {
  case 0:
    *(undefined1 *)(param_1 + 0x58) = 1;
    FUN_00aa6ae4(param_1 + 0x60,*(undefined4 *)(param_1 + 0x68));
    iVar6 = *(int *)(param_1 + 0x78);
    if (iVar6 != 0) {
      iVar7 = iVar6;
      while( true ) {
        iVar7 = iVar7 + -1;
        *(int *)(param_1 + 0x78) = (int)((long)iVar6 + -1);
        lVar26 = *(long *)(*(long *)(param_1 + 0x70) + ((long)iVar6 + -1) * 8);
        if (*(int *)(lVar26 + -4) != 0) {
          pvVar23 = (void *)(lVar26 + -8);
          iVar6 = FUN_013a0a00(0xffffffff,pvVar23);
          if (iVar6 == 1) {
            operator_delete__(pvVar23);
          }
        }
        if (iVar7 == 0) break;
        iVar6 = *(int *)(param_1 + 0x78);
      }
    }
    break;
  case 1:
    local_130 = (byte *)&DAT_002bc31a;
    if (local_f0 != (byte *)0x0) {
      local_130 = local_f0;
    }
    local_128 = local_e8;
                    /* try { // try from 00aa24f8 to 00aa24ff has its CatchHandler @ 00aa2c4c */
    local_80 = (char *)FUN_0121b4a8(&local_130);
                    /* try { // try from 00aa2508 to 00aa2517 has its CatchHandler @ 00aa2bfc */
    FUN_009ff10c(param_1 + 0x70,&local_80,0);
    if (*(int *)(local_80 + -4) != 0) {
      pcVar22 = local_80 + -8;
      iVar6 = FUN_013a0a00(0xffffffff,pcVar22);
      if (iVar6 == 1) {
        operator_delete__(pcVar22);
      }
    }
    break;
  case 2:
    *(undefined1 *)(param_1 + 0x58) = 0;
                    /* try { // try from 00aa254c to 00aa255f has its CatchHandler @ 00aa2c44 */
    FUN_0121c350(&local_90,&local_f0,0,0x7fffffff);
                    /* try { // try from 00aa2560 to 00aa2573 has its CatchHandler @ 00aa2c38 */
    FUN_0121c350(&local_80,&local_90,0,0x7fffffff);
    uVar13 = *(uint *)(param_1 + 0x78);
    lVar26 = *(long *)(param_1 + 0x70);
                    /* try { // try from 00aa257c to 00aa258f has its CatchHandler @ 00aa2be8 */
    FUN_0121c350(&local_130,&local_80,0,0x7fffffff);
    if (uVar13 != 0) {
      uVar15 = 0;
      uVar10 = 0;
LAB_00aa25c0:
      puVar9 = *(undefined4 **)(lVar26 + uVar15 * 8);
      pbVar17 = (byte *)&DAT_002bc31a;
      if (local_130 != (byte *)0x0) {
        pbVar17 = local_130;
      }
      uVar21 = puVar9[-1];
      puVar2 = &DAT_002bc31a;
      if (puVar9 != (undefined4 *)0x0) {
        puVar2 = puVar9;
      }
      if (local_128 == 0) {
        if (uVar21 != 0) {
          uVar19 = 0;
          goto LAB_00aa261c;
        }
      }
      else {
        uVar20 = 0;
        do {
          if (pbVar17[uVar20] == 0x3a) goto joined_r0x00aa2618;
          uVar20 = uVar20 + 1;
        } while (local_128 != uVar20);
        uVar20 = (ulong)local_128;
joined_r0x00aa2618:
        uVar19 = (uint)uVar20;
        if (uVar21 != 0) {
LAB_00aa261c:
          uVar20 = 0;
          iVar6 = 1;
          uVar16 = uVar21;
          do {
            uVar16 = uVar16 - 1;
            if (*(char *)((long)puVar2 + uVar20) == ':') {
              if ((uVar19 != local_128) && (uVar21 != (uint)uVar20)) {
                lVar24 = (long)(int)uVar19 + 1;
                uVar21 = ~(uint)uVar20 + uVar21;
                uVar19 = local_128 - (int)lVar24;
                if ((int)uVar19 <= (int)uVar21) {
                  uVar21 = uVar19;
                }
                if (uVar21 == 0) goto LAB_00aa26b4;
                uVar20 = 0;
                if ((int)uVar19 <= (int)uVar16) {
                  uVar16 = uVar19;
                }
                goto LAB_00aa2690;
              }
              break;
            }
            uVar20 = uVar20 + 1;
            iVar6 = iVar6 + 1;
          } while (uVar21 != uVar20);
        }
      }
      goto LAB_00aa26f0;
    }
    uVar21 = 0;
LAB_00aa2954:
    FUN_0121c4d4(&local_130);
    if (uVar13 != uVar21) {
      iVar6 = uVar21 - uVar13;
      do {
        lVar26 = (long)*(int *)(param_1 + 0x78) + -1;
        *(int *)(param_1 + 0x78) = (int)lVar26;
        lVar26 = *(long *)(*(long *)(param_1 + 0x70) + lVar26 * 8);
        if (*(int *)(lVar26 + -4) != 0) {
          pvVar23 = (void *)(lVar26 + -8);
          iVar7 = FUN_013a0a00(0xffffffff,pvVar23);
          if (iVar7 == 1) {
            operator_delete__(pvVar23);
          }
        }
        bVar5 = iVar6 != -1;
        iVar6 = iVar6 + 1;
      } while (bVar5);
    }
    FUN_0121c4d4(&local_80);
    FUN_0121c4d4(&local_90);
    local_158 = (byte *)&DAT_002bc31a;
    if (local_f0 != (byte *)0x0) {
      local_158 = local_f0;
    }
    local_150 = local_e8;
                    /* try { // try from 00aa29dc to 00aa2a0f has its CatchHandler @ 00aa2c70 */
    lVar26 = FUN_00aa2f2c(param_1,&local_158);
    *(undefined4 *)(lVar26 + 8) = param_2[1];
    local_130 = *(byte **)(param_2 + 6);
    local_128 = param_2[8];
    FUN_00aa6bc8(lVar26 + 0x10,&local_130);
    goto LAB_00aa2a10;
  case 3:
    local_168 = (byte *)&DAT_002bc31a;
    if (local_f0 != (byte *)0x0) {
      local_168 = local_f0;
    }
    local_160 = local_e8;
                    /* try { // try from 00aa2748 to 00aa2753 has its CatchHandler @ 00aa2c30 */
    lVar26 = FUN_00aa2f2c(param_1,&local_168);
    if ((int)param_2[1] <= *(int *)(lVar26 + 8)) break;
    *(undefined1 *)(param_1 + 0x58) = 0;
                    /* try { // try from 00aa276c to 00aa277f has its CatchHandler @ 00aa2be0 */
    FUN_0121c350(&local_90,&local_f0,0,0x7fffffff);
                    /* try { // try from 00aa2780 to 00aa2793 has its CatchHandler @ 00aa2bdc */
    FUN_0121c350(&local_80,&local_90,0,0x7fffffff);
    uVar13 = *(uint *)(param_1 + 0x78);
    lVar24 = *(long *)(param_1 + 0x70);
                    /* try { // try from 00aa279c to 00aa27af has its CatchHandler @ 00aa2bd8 */
    FUN_0121c350(&local_130,&local_80,0,0x7fffffff);
    if (uVar13 != 0) {
      uVar15 = 0;
      uVar10 = 0;
LAB_00aa27e0:
      puVar9 = *(undefined4 **)(lVar24 + uVar15 * 8);
      pbVar17 = (byte *)&DAT_002bc31a;
      if (local_130 != (byte *)0x0) {
        pbVar17 = local_130;
      }
      uVar21 = puVar9[-1];
      puVar2 = &DAT_002bc31a;
      if (puVar9 != (undefined4 *)0x0) {
        puVar2 = puVar9;
      }
      if (local_128 == 0) {
        if (uVar21 != 0) {
          uVar19 = 0;
          goto LAB_00aa283c;
        }
      }
      else {
        uVar20 = 0;
        do {
          if (pbVar17[uVar20] == 0x3a) goto joined_r0x00aa2838;
          uVar20 = uVar20 + 1;
        } while (local_128 != uVar20);
        uVar20 = (ulong)local_128;
joined_r0x00aa2838:
        uVar19 = (uint)uVar20;
        if (uVar21 != 0) {
LAB_00aa283c:
          uVar20 = 0;
          iVar6 = 1;
          uVar16 = uVar21;
          do {
            uVar16 = uVar16 - 1;
            if (*(char *)((long)puVar2 + uVar20) == ':') {
              if ((uVar19 != local_128) && (uVar21 != (uint)uVar20)) {
                lVar14 = (long)(int)uVar19 + 1;
                uVar21 = ~(uint)uVar20 + uVar21;
                uVar19 = local_128 - (int)lVar14;
                if ((int)uVar19 <= (int)uVar21) {
                  uVar21 = uVar19;
                }
                if (uVar21 == 0) goto LAB_00aa28d4;
                uVar20 = 0;
                if ((int)uVar19 <= (int)uVar16) {
                  uVar16 = uVar19;
                }
                goto LAB_00aa28b0;
              }
              break;
            }
            uVar20 = uVar20 + 1;
            iVar6 = iVar6 + 1;
          } while (uVar21 != uVar20);
        }
      }
      goto LAB_00aa2910;
    }
    uVar21 = 0;
LAB_00aa2a50:
    FUN_0121c4d4(&local_130);
    if (uVar13 != uVar21) {
      iVar6 = uVar21 - uVar13;
      do {
        lVar24 = (long)*(int *)(param_1 + 0x78) + -1;
        *(int *)(param_1 + 0x78) = (int)lVar24;
        lVar24 = *(long *)(*(long *)(param_1 + 0x70) + lVar24 * 8);
        if (*(int *)(lVar24 + -4) != 0) {
          pvVar23 = (void *)(lVar24 + -8);
          iVar7 = FUN_013a0a00(0xffffffff,pvVar23);
          if (iVar7 == 1) {
            operator_delete__(pvVar23);
          }
        }
        bVar5 = iVar6 != -1;
        iVar6 = iVar6 + 1;
      } while (bVar5);
    }
    FUN_0121c4d4(&local_80);
    FUN_0121c4d4(&local_90);
    *(undefined4 *)(lVar26 + 8) = param_2[1];
    if (param_2[8] != 0) {
      lVar24 = *(long *)(param_2 + 6);
      lVar14 = (long)(int)param_2[8] * 0x28;
      do {
                    /* try { // try from 00aa2b04 to 00aa2b3f has its CatchHandler @ 00aa2c98 */
        iVar6 = FUN_00aa71ac(lVar26 + 0x10,lVar24);
        lVar11 = *(long *)(lVar26 + 0x10) + (long)iVar6 * 0x28;
        if (iVar6 == *(int *)(lVar26 + 0x18)) {
          FUN_00aa72e0(lVar26 + 0x10,lVar24,lVar24 + 8);
        }
        else {
          lVar25 = *(long *)(lVar24 + 8);
          if (*(int *)(lVar25 + -4) != 0) {
            FUN_013a0a00(1,lVar25 + -8);
          }
          lVar12 = *(long *)(lVar11 + 8);
          *(long *)(lVar11 + 8) = lVar25;
          if (*(int *)(lVar12 + -4) != 0) {
            pvVar23 = (void *)(lVar12 + -8);
            iVar6 = FUN_013a0a00(0xffffffff,pvVar23);
            if (iVar6 == 1) {
              operator_delete__(pvVar23);
            }
          }
          lVar25 = *(long *)(lVar24 + 0x10);
          if (*(int *)(lVar25 + -4) != 0) {
            FUN_013a0a00(1,lVar25 + -8);
          }
          lVar12 = *(long *)(lVar11 + 0x10);
          *(long *)(lVar11 + 0x10) = lVar25;
          if (*(int *)(lVar12 + -4) != 0) {
            pvVar23 = (void *)(lVar12 + -8);
            iVar6 = FUN_013a0a00(0xffffffff,pvVar23);
            if (iVar6 == 1) {
              operator_delete__(pvVar23);
            }
          }
          uVar8 = *(undefined8 *)(lVar24 + 0x18);
          *(undefined4 *)(lVar11 + 0x20) = *(undefined4 *)(lVar24 + 0x20);
          *(undefined8 *)(lVar11 + 0x18) = uVar8;
        }
        lVar24 = lVar24 + 0x28;
        lVar14 = lVar14 + -0x28;
      } while (lVar14 != 0);
    }
LAB_00aa2a10:
    *(undefined4 *)(lVar26 + 0xc) = 0;
    FUN_00aa317c(lVar26);
  }
                    /* try { // try from 00aa2a20 to 00aa2a23 has its CatchHandler @ 00aa2c90 */
  FUN_0109f05c(param_1 + 0x40);
  FUN_0121c4d4(&local_f0);
  return;
  while (uVar20 = uVar20 + 1, uVar16 != uVar20) {
LAB_00aa28b0:
    if (pbVar17[uVar20 + lVar14] != *(byte *)((long)puVar2 + uVar20 + (long)iVar6)) {
      uVar21 = (uint)uVar20;
      break;
    }
  }
LAB_00aa28d4:
  lVar11 = 0;
  do {
    if (-lVar11 == (long)(int)uVar21) goto LAB_00aa2908;
    lVar25 = lVar11 + (int)uVar21 + lVar14 + -1;
    lVar11 = lVar11 + -1;
  } while (pbVar17[lVar25] != 0x40);
  if ((int)lVar11 == 0) {
LAB_00aa2908:
    if (uVar21 != uVar19) {
LAB_00aa2910:
      uVar20 = -(uVar10 >> 0x1f) & 0xfffffff800000000 | uVar10 << 3;
      *(undefined **)(lVar24 + uVar15 * 8) = &DAT_003217e4;
      uVar10 = (ulong)((int)uVar10 + 1);
      lVar14 = *(long *)(lVar24 + uVar20);
      *(undefined4 **)(lVar24 + uVar20) = puVar9;
      if (*(int *)(lVar14 + -4) != 0) {
        pvVar23 = (void *)(lVar14 + -8);
        iVar6 = FUN_013a0a00(0xffffffff,pvVar23);
        if (iVar6 == 1) {
          operator_delete__(pvVar23);
        }
      }
    }
  }
  uVar21 = (uint)uVar10;
  uVar15 = uVar15 + 1;
  if (uVar15 == uVar13) goto LAB_00aa2a50;
  goto LAB_00aa27e0;
  while (uVar20 = uVar20 + 1, uVar16 != uVar20) {
LAB_00aa2690:
    if (pbVar17[uVar20 + lVar24] != *(byte *)((long)puVar2 + uVar20 + (long)iVar6)) {
      uVar21 = (uint)uVar20;
      break;
    }
  }
LAB_00aa26b4:
  lVar14 = 0;
  do {
    if (-lVar14 == (long)(int)uVar21) goto LAB_00aa26e8;
    lVar11 = lVar14 + (int)uVar21 + lVar24 + -1;
    lVar14 = lVar14 + -1;
  } while (pbVar17[lVar11] != 0x40);
  if ((int)lVar14 == 0) {
LAB_00aa26e8:
    if (uVar21 != uVar19) {
LAB_00aa26f0:
      uVar20 = -(uVar10 >> 0x1f) & 0xfffffff800000000 | uVar10 << 3;
      *(undefined **)(lVar26 + uVar15 * 8) = &DAT_003217e4;
      uVar10 = (ulong)((int)uVar10 + 1);
      lVar24 = *(long *)(lVar26 + uVar20);
      *(undefined4 **)(lVar26 + uVar20) = puVar9;
      if (*(int *)(lVar24 + -4) != 0) {
        pvVar23 = (void *)(lVar24 + -8);
        iVar6 = FUN_013a0a00(0xffffffff,pvVar23);
        if (iVar6 == 1) {
          operator_delete__(pvVar23);
        }
      }
    }
  }
  uVar21 = (uint)uVar10;
  uVar15 = uVar15 + 1;
  if (uVar15 == uVar13) goto LAB_00aa2954;
  goto LAB_00aa25c0;
}

