// rea decompile_all
// name: FUN_00aa32e4
// address: 0xaa32e4
// body: available
// range: 0xaa32e4-0xaa3d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aa32e4(int *param_1,long param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 *__s2;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  char *pcVar11;
  undefined4 *puVar12;
  uint uVar13;
  ulong uVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint uVar17;
  bool bVar18;
  int *piVar19;
  void *pvVar20;
  undefined4 uVar21;
  long lVar22;
  long lVar23;
  char *local_1f0;
  undefined4 local_1e8;
  undefined *local_1e0;
  undefined4 local_1d8;
  undefined *local_1d0;
  undefined4 local_1c8;
  undefined4 *local_1c0;
  undefined4 local_1b8;
  undefined *local_1b0;
  undefined4 local_1a8;
  undefined1 auStack_1a0 [16];
  undefined4 *local_190;
  undefined4 local_188;
  int *local_180;
  undefined8 uStack_178;
  undefined4 local_170;
  byte **local_168;
  long local_158;
  undefined8 uStack_150;
  undefined4 local_144;
  undefined8 local_140;
  undefined8 uStack_138;
  char *local_130;
  undefined4 local_128;
  byte *local_120;
  uint local_118;
  int local_114;
  undefined1 auStack_100 [16];
  undefined8 local_f0;
  undefined8 uStack_e8;
  byte *local_e0;
  uint local_d8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  char *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined8 uStack_a8;
  int *local_a0;
  long lStack_98;
  int *local_90;
  undefined8 uStack_88;
  char *local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  *param_1 = 0;
  uStack_e8 = param_3[1];
  local_f0 = *param_3;
  *(undefined **)(param_1 + 2) = &DAT_003217e4;
                    /* try { // try from 00aa332c to 00aa3337 has its CatchHandler @ 00aa3ddc */
  FUN_00aa2d90(&local_e0,param_2,&local_f0);
  local_120 = (byte *)&DAT_002bc31a;
  if (local_e0 != (byte *)0x0) {
    local_120 = local_e0;
  }
  local_118 = local_d8;
  iVar7 = FUN_00aa4690(param_2,&local_120);
  puVar1 = (undefined8 *)0x0;
  if (iVar7 != *(int *)(param_2 + 0x68)) {
    puVar1 = (undefined8 *)(*(long *)(param_2 + 0x60) + (long)iVar7 * 0x20);
  }
                    /* try { // try from 00aa339c to 00aa33a3 has its CatchHandler @ 00aa3dd0 */
  (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x5828) + 0x18))
            (&local_120,*(long *)(DAT_014693a0 + 0x130) + 0x5828);
  uVar13 = local_118;
  if (1 < (int)local_118) {
    uVar13 = 2;
  }
  uVar14 = (ulong)uVar13;
  if (uVar13 == 0) {
LAB_00aa3430:
    pcVar11 = &DAT_002cdcd4;
    if (1 < (int)local_118) {
      pcVar11 = "\x01";
    }
    pcVar2 = "";
    if (local_118 != 2) {
      pcVar2 = pcVar11;
    }
    if (*pcVar2 != '\0') goto LAB_00aa3444;
  }
  else {
    pbVar15 = local_120;
    pbVar16 = &DAT_00278081;
    do {
      uVar14 = uVar14 - 1;
      bVar4 = *pbVar15;
      bVar5 = *pbVar16;
      uVar13 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar13 = (uint)bVar4;
      }
      uVar17 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar17 = (uint)bVar5;
      }
      pcVar11 = &DAT_002cdcd4;
      if (uVar17 <= uVar13) {
        pcVar11 = "\x01";
      }
      pcVar2 = "";
      if (uVar13 != uVar17) {
        pcVar2 = pcVar11;
      }
      if (*pcVar2 != '\0') break;
      pbVar15 = pbVar15 + 1;
      pbVar16 = pbVar16 + 1;
    } while (uVar14 != 0);
    if (*pcVar2 == '\0') goto LAB_00aa3430;
LAB_00aa3444:
    if ((local_118 != 1) || (*local_120 != 0x31)) goto LAB_00aa3820;
  }
  local_180 = (int *)((long)&uStack_178 + 4);
  uStack_178._0_4_ = 0;
  uStack_178._4_4_ = 0;
                    /* try { // try from 00aa3464 to 00aa348f has its CatchHandler @ 00aa3dbc */
  uVar9 = FUN_0108f990(0);
  FUN_01092b54(&local_120,
               "/builds/master/acrobits/libsoftphone/shared/Registrator/RegistratorAgentWithDialogInfo.cpp"
               ,0x13d0000005a,&local_180,0,uVar9);
  FUN_0121c4d4(&local_180);
  pbVar15 = local_120;
  if (local_120 != (byte *)0x0) {
    local_180 = (int *)0x0;
    uStack_178 = (ulong)uStack_178._4_4_ << 0x20;
    uStack_c8 = 3;
    local_d0 = &DAT_0029b1fb;
    uStack_88._0_4_ = 3;
    uStack_88._4_4_ = uStack_c4;
    local_78 = (char *)0x0;
    uStack_70 = 0;
    local_90 = (int *)&DAT_0029b1fb;
                    /* try { // try from 00aa34cc to 00aa352f has its CatchHandler @ 00aa3de4 */
    FUN_0117da1c(&local_180,&local_78,&local_d0,&local_90);
    pbVar15 = pbVar15 + 0x40;
    lStack_98 = uStack_178;
    local_a0 = local_180;
    FUN_0117db64(pbVar15,&local_a0);
    uStack_b8 = CONCAT44(uStack_6c,uStack_70);
    uStack_a8 = CONCAT44(uStack_a8._4_4_,0x26);
    local_b0 = "Registration::AgentWithDialogInfo::get";
    local_c0 = local_78;
    FUN_0117d7a0(pbVar15,&local_b0,&local_c0);
    FUN_0117dc58(pbVar15,&local_d0);
    uStack_138 = param_3[1];
    local_140 = *param_3;
    local_128 = 6;
    local_130 = "Entity";
                    /* try { // try from 00aa354c to 00aa355b has its CatchHandler @ 00aa3db0 */
    uVar9 = FUN_009bfeac(&local_120,&local_130,&local_140);
    local_78 = "%{}";
    uStack_178._0_4_ = 0xf;
    local_180 = (int *)0x287e0e;
    uStack_70 = 3;
                    /* try { // try from 00aa357c to 00aa358b has its CatchHandler @ 00aa3dac */
    uVar9 = FUN_008ad3f0(uVar9,&local_180,&local_78,&local_e0);
    bVar6 = *(char *)(param_2 + 0x58) != '\0';
    local_90 = (int *)&DAT_0027c07d;
    if (bVar6) {
      local_90 = (int *)&DAT_00275f42;
    }
    local_180 = (int *)0x2c066b;
    uVar21 = 2;
    if (bVar6) {
      uVar21 = 3;
    }
    local_78 = "%{}";
    uStack_178._0_4_ = 0xc;
    uStack_88 = CONCAT44(uStack_88._4_4_,uVar21);
    uStack_70 = 3;
                    /* try { // try from 00aa35d4 to 00aa35e3 has its CatchHandler @ 00aa3da8 */
    uVar9 = FUN_008e22fc(uVar9,&local_180,&local_78,&local_90);
    local_a0 = (int *)&DAT_0027c07d;
    if (puVar1 != (undefined8 *)0x0) {
      local_a0 = (int *)&DAT_00275f42;
    }
    uVar21 = 2;
    if (puVar1 != (undefined8 *)0x0) {
      uVar21 = 3;
    }
    local_78 = "%{}";
    local_180 = (int *)0x275f46;
    lStack_98 = CONCAT44(lStack_98._4_4_,uVar21);
    uStack_178._0_4_ = 0xb;
    uStack_70 = 3;
                    /* try { // try from 00aa3618 to 00aa3627 has its CatchHandler @ 00aa3da4 */
    FUN_008e22fc(uVar9,&local_180,&local_78,&local_a0);
    if (puVar1 != (undefined8 *)0x0) {
      local_78 = "%{}";
      uStack_178._0_4_ = 0xe;
      local_180 = (int *)0x28dee6;
      uStack_70 = 3;
                    /* try { // try from 00aa3650 to 00aa3663 has its CatchHandler @ 00aa3d9c */
      uVar9 = FUN_008e24ac(&local_120,&local_180,&local_78,puVar1 + 1);
      local_78 = "%{}";
      uStack_178._0_4_ = 0x11;
      local_180 = (int *)0x287e2b;
      uStack_70 = 3;
                    /* try { // try from 00aa3684 to 00aa368f has its CatchHandler @ 00aa3d98 */
      uVar9 = FUN_00aa7604(uVar9,&local_180,&local_78,(long)puVar1 + 0xc);
      local_144 = *(undefined4 *)(puVar1 + 3);
      local_78 = "%{}";
      local_180 = (int *)0x287e1e;
      uStack_178 = CONCAT44(uStack_178._4_4_,0xc);
      uStack_70 = 3;
                    /* try { // try from 00aa36b8 to 00aa36c7 has its CatchHandler @ 00aa3d94 */
      uVar9 = FUN_008e24ac(uVar9,&local_180,&local_78,&local_144);
      local_158 = (long)&uStack_150 + 4;
      uStack_150 = 0;
      if (*(int *)(puVar1 + 3) != 0) {
        uVar14 = 0;
        lVar23 = 0x20;
        do {
          lVar22 = puVar1[2];
          if (uVar14 != 0) {
            local_d0 = &DAT_00296711;
            uStack_c8 = 2;
                    /* try { // try from 00aa3710 to 00aa371b has its CatchHandler @ 00aa3e04 */
            FUN_0121d03c(&local_158,&local_d0);
          }
          local_c0 = 
          "[%{ 3}]       Dialog Id: %{}\n       Local Identity: %{}\n      Remote Identity: %{}\n                State: %{}\n            Direction: %{}\n             Duration: %{} s"
          ;
          uStack_b8 = CONCAT44(uStack_b8._4_4_,0xa5);
          local_78 = (char *)0x0;
          uStack_70 = 0;
          local_90 = (int *)0x0;
          uStack_88 = uStack_88 & 0xffffffff00000000;
          lStack_98 = uStack_b8;
          local_a0 = (int *)0x2ae067;
                    /* try { // try from 00aa373c to 00aa37b3 has its CatchHandler @ 00aa3e30 */
          FUN_0117da1c(&local_78,&local_90,&local_c0,&local_a0);
          uStack_a8 = CONCAT44(uStack_6c,uStack_70);
          local_b0 = local_78;
          FUN_0117db64(&local_158,&local_b0);
          uStack_178 = uStack_88;
          local_180 = local_90;
          FUN_0117e344(&local_158,uVar14,0,4,&local_180);
          lVar22 = lVar22 + lVar23;
          FUN_00aa5490(&local_158,&local_c0,lVar22 + -0x20,lVar22 + -0x18,lVar22 + -0x10,lVar22 + -8
                       ,lVar22 + -4);
          FUN_0117dc58(&local_158,&local_c0);
          uVar14 = uVar14 + 1;
          lVar23 = lVar23 + 0x28;
        } while (uVar14 != *(uint *)(puVar1 + 3));
      }
      local_180 = (int *)0x29f714;
      local_78 = "%{}";
      uStack_178._0_4_ = 7;
      uStack_70 = 3;
                    /* try { // try from 00aa37f0 to 00aa3803 has its CatchHandler @ 00aa3d90 */
      FUN_008ad3f0(uVar9,&local_180,&local_78,&local_158);
      FUN_0121c4d4(&local_158);
    }
  }
  FUN_0109275c(&local_120);
LAB_00aa3820:
  uStack_178 = *param_3;
  local_168 = &local_e0;
  local_170 = *(undefined4 *)(param_3 + 1);
  local_180 = param_1;
  if (puVar1 == (undefined8 *)0x0) {
                    /* try { // try from 00aa39fc to 00aa3a03 has its CatchHandler @ 00aa3db4 */
    thunk_FUN_00b6a01c(&local_120,*(undefined8 *)(*(long *)(param_2 + 8) + 0x308));
    if (local_118 != 0) {
      bVar6 = false;
      lVar23 = (long)(int)local_118 << 4;
      pbVar15 = local_120;
      do {
                    /* try { // try from 00aa3a20 to 00aa3a33 has its CatchHandler @ 00aa3e1c */
        FUN_0121c350(&local_78,pbVar15,0,0x7fffffff);
        local_1f0 = "";
        if (local_78 != (char *)0x0) {
          local_1f0 = local_78;
        }
        local_1e8 = uStack_70;
                    /* try { // try from 00aa3a4c to 00aa3a5b has its CatchHandler @ 00aa3e08 */
        FUN_00aa2d90(&local_90,param_2,&local_1f0);
        piVar19 = &DAT_002bc31a;
        if (local_90 != (int *)0x0) {
          piVar19 = local_90;
        }
        pbVar16 = (byte *)&DAT_002bc31a;
        if (local_e0 != (byte *)0x0) {
          pbVar16 = local_e0;
        }
        if (((uint)uStack_88 == local_d8) &&
           (((uint)uStack_88 == 0 ||
            (iVar7 = memcmp(piVar19,pbVar16,(long)(int)(uint)uStack_88), iVar7 == 0)))) {
          if (*(char *)(param_2 + 0x58) == '\0') {
                    /* try { // try from 00aa3aa8 to 00aa3acb has its CatchHandler @ 00aa3df0 */
            iVar8 = FUN_00a28fe4(param_2 + 0x70,&local_e0);
            iVar7 = 3;
            if (iVar8 != *(int *)(param_2 + 0x78)) {
              iVar7 = 1;
            }
          }
          else {
            iVar7 = 6;
          }
          *param_1 = iVar7;
          FUN_00aa3e84(&local_180);
          bVar18 = true;
          bVar6 = true;
        }
        else {
          bVar18 = false;
        }
        FUN_0121c4d4(&local_90);
        FUN_0121c4d4(&local_78);
        if (bVar18) goto LAB_00aa3b00;
        pbVar15 = pbVar15 + 0x10;
        lVar23 = lVar23 + -0x10;
      } while (lVar23 != 0);
    }
                    /* try { // try from 00aa3af4 to 00aa3afb has its CatchHandler @ 00aa3da0 */
    FUN_00aa3e84(&local_180);
    bVar6 = true;
LAB_00aa3b00:
    if (local_118 != 0) {
      uVar13 = local_118 - 1;
      local_118 = uVar13;
      FUN_0121c4d4(local_120 + (long)(int)uVar13 * 0x10);
      for (; uVar13 != 0; uVar13 = uVar13 - 1) {
        lVar23 = (long)(int)local_118;
        local_118 = (uint)(lVar23 + -1);
        FUN_0121c4d4(local_120 + (lVar23 + -1) * 0x10);
      }
    }
    if (local_114 != 0) {
      memset(local_120,0,(long)local_114 << 4);
    }
    if (local_120 != (byte *)0x0) {
      operator_delete__(local_120);
    }
    FUN_0121c4d4(&local_e0);
    if ((!bVar6) && (*(int *)(*(long *)(param_1 + 2) + -4) != 0)) {
      pvVar20 = (void *)(*(long *)(param_1 + 2) + -8);
      iVar7 = FUN_013a0a00(0xffffffff,pvVar20);
      if (iVar7 == 1) {
        operator_delete__(pvVar20);
      }
    }
  }
  else {
    iVar7 = *(int *)((long)puVar1 + 0xc);
    if ((*(char *)(param_2 + 0x58) == '\0') && (iVar7 == 0)) {
      if (*(int *)(puVar1 + 3) == 0) {
        *param_1 = 3;
        FUN_00aa3e84(&local_180);
      }
      else {
        lVar23 = (long)*(int *)(puVar1 + 3) * 0x28;
        piVar19 = (int *)(puVar1[2] + 0x1c);
        do {
          if ((piVar19[-1] == 3) || ((*piVar19 == 2 && (piVar19[-1] == 2)))) {
            lVar23 = *(long *)(param_2 + 8);
            *param_1 = 4;
            lVar23 = *(long *)(lVar23 + 0x308);
            if (*(int *)(lVar23 + 0x4d0) != 0) {
              piVar3 = &DAT_002bc31a;
              if (*(int **)(lVar23 + 0x4d8) != (int *)0x0) {
                piVar3 = *(int **)(lVar23 + 0x4d8);
              }
              if (*(int *)(lVar23 + 0x4e0) == 5) {
                if (*piVar3 == 0x63656863 && (char)piVar3[1] == 'k') {
                    /* try { // try from 00aa3c08 to 00aa3c0f has its CatchHandler @ 00aa3d40 */
                  FUN_0122c3b8(&local_120);
                    /* try { // try from 00aa3c10 to 00aa3c3f has its CatchHandler @ 00aa3d60 */
                  FUN_0110d114(&local_78);
                  puVar10 = *(undefined4 **)(piVar19 + -3);
                  local_1c0 = &DAT_002bc31a;
                  if (puVar10 != (undefined4 *)0x0) {
                    local_1c0 = puVar10;
                  }
                  local_1b8 = puVar10[-1];
                  uVar14 = FUN_0110d9a0(&local_78,&local_120,&local_1c0);
                  if ((uVar14 & 1) != 0) {
                    local_1c8 = 4;
                    local_1d0 = &DAT_002ab026;
                    /* try { // try from 00aa3c60 to 00aa3c6b has its CatchHandler @ 00aa3d3c */
                    lVar22 = FUN_008ad5b4(auStack_100,&local_1d0);
                    puVar12 = *(undefined4 **)(lVar22 + 8);
                    iVar7 = *(int *)(lVar23 + 0x4d0);
                    puVar10 = &DAT_002bc31a;
                    if (puVar12 != (undefined4 *)0x0) {
                      puVar10 = puVar12;
                    }
                    __s2 = &DAT_002bc31a;
                    if (*(undefined4 **)(lVar23 + 0x4c8) != (undefined4 *)0x0) {
                      __s2 = *(undefined4 **)(lVar23 + 0x4c8);
                    }
                    if ((iVar7 <= (int)puVar12[-1]) &&
                       ((iVar7 == 0 || (iVar7 = memcmp(puVar10,__s2,(long)iVar7), iVar7 == 0)))) {
                      local_1e0 = &DAT_002ab026;
                      local_1d8 = 4;
                    /* try { // try from 00aa3cac to 00aa3cb7 has its CatchHandler @ 00aa3d38 */
                      lVar23 = FUN_008ad5b4(auStack_100,&local_1e0);
                      lVar23 = *(long *)(lVar23 + 8);
                      if (*(int *)(lVar23 + -4) != 0) {
                        FUN_013a0a00(1,lVar23 + -8);
                      }
                      lVar22 = *(long *)(param_1 + 2);
                      *(long *)(param_1 + 2) = lVar23;
                      if (*(int *)(lVar22 + -4) != 0) {
                        pvVar20 = (void *)(lVar22 + -8);
                        iVar7 = FUN_013a0a00(0xffffffff,pvVar20);
                        if (iVar7 == 1) {
                          operator_delete__(pvVar20);
                        }
                      }
                    }
                  }
                  goto LAB_00aa3d00;
                }
              }
              else if ((*(int *)(lVar23 + 0x4e0) == 7) &&
                      (*piVar3 == 0x70657270 && *(int *)((long)piVar3 + 3) == 0x646e6570)) {
                    /* try { // try from 00aa38f4 to 00aa38fb has its CatchHandler @ 00aa3d5c */
                FUN_0122c3b8(&local_120);
                    /* try { // try from 00aa38fc to 00aa392b has its CatchHandler @ 00aa3d78 */
                FUN_0110d114(&local_78);
                puVar10 = (undefined4 *)*puVar1;
                local_190 = &DAT_002bc31a;
                if (puVar10 != (undefined4 *)0x0) {
                  local_190 = puVar10;
                }
                local_188 = puVar10[-1];
                FUN_0110d9a0(&local_78,&local_120,&local_190);
                    /* try { // try from 00aa3930 to 00aa393f has its CatchHandler @ 00aa3d58 */
                FUN_0121c350(auStack_1a0,lVar23 + 0x4c8,0,0x7fffffff);
                local_1a8 = 4;
                local_1b0 = &DAT_002ab026;
                    /* try { // try from 00aa395c to 00aa3987 has its CatchHandler @ 00aa3d64 */
                lVar23 = FUN_008ad5b4(auStack_100,&local_1b0);
                pcVar11 = *(char **)(lVar23 + 8);
                local_78 = "";
                if (pcVar11 != (char *)0x0) {
                  local_78 = pcVar11;
                }
                uStack_70 = *(undefined4 *)(pcVar11 + -4);
                FUN_0121d03c(auStack_1a0,&local_78);
                local_90 = (int *)((long)&uStack_88 + 4);
                uStack_88 = uStack_88 & 0xffffff0000000000;
                FUN_0121c688(&local_90,auStack_1a0);
                    /* try { // try from 00aa39a8 to 00aa39af has its CatchHandler @ 00aa3d44 */
                uVar9 = FUN_0121b69c(&local_90);
                lVar23 = *(long *)(param_1 + 2);
                *(undefined8 *)(param_1 + 2) = uVar9;
                if (*(int *)(lVar23 + -4) != 0) {
                  pvVar20 = (void *)(lVar23 + -8);
                  iVar7 = FUN_013a0a00(0xffffffff,pvVar20);
                  if (iVar7 == 1) {
                    operator_delete__(pvVar20);
                  }
                }
                FUN_0121c4d4(&local_90);
                FUN_0121c4d4(auStack_1a0);
LAB_00aa3d00:
                FUN_0122c6f4(&local_120);
              }
            }
                    /* try { // try from 00aa3d08 to 00aa3d0f has its CatchHandler @ 00aa3d8c */
            FUN_00aa3e84(&local_180);
            goto LAB_00aa3d10;
          }
          piVar19 = piVar19 + 10;
          lVar23 = lVar23 + -0x28;
        } while (lVar23 != 0);
        *param_1 = 5;
        FUN_00aa3e84(&local_180);
      }
    }
    else {
      if (iVar7 != 2) {
        iVar7 = 6;
      }
      *param_1 = iVar7;
                    /* try { // try from 00aa3bb0 to 00aa3bdf has its CatchHandler @ 00aa3db8 */
      FUN_00aa3e84(&local_180);
    }
LAB_00aa3d10:
    FUN_0121c4d4(&local_e0);
  }
  return;
}

