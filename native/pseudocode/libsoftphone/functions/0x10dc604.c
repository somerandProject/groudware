// rea decompile_all
// name: FUN_010dc604
// address: 0x10dc604
// body: available
// range: 0x10dc604-0x10dd0b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_010dc604(long param_1)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  char *pcVar13;
  ulong uVar14;
  undefined4 uVar15;
  ushort *puVar16;
  ushort *local_1a8;
  int local_1a0;
  char *local_198;
  undefined4 local_190;
  char *local_188;
  undefined4 local_180;
  uint local_174;
  char *local_170;
  undefined4 local_168;
  char *local_160;
  undefined4 local_158;
  long local_150;
  int local_148;
  char local_120 [16];
  uint local_110;
  short sStack_10c;
  short sStack_10a;
  short sStack_108;
  short sStack_106;
  short sStack_104;
  short sStack_102;
  short local_100;
  short local_fe;
  undefined4 uStack_fc;
  undefined7 uStack_f8;
  undefined1 local_f1;
  undefined7 uStack_f0;
  undefined8 uStack_e9;
  char local_e1;
  char *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined8 uStack_c8;
  ushort *local_c0;
  int local_b8;
  char *local_b0;
  ulong uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  char *local_80;
  undefined8 uStack_78;
  
  if (*(long *)(param_1 + 0x10) != 0) {
    lVar6 = FUN_01236a90();
    local_e1 = '\x01';
    uStack_e9 = 0;
    uStack_f0 = 0;
    pcVar1 = (char *)((long)&uStack_78 + 4);
    sStack_108 = 0;
    sStack_106 = 0;
    sStack_104 = 0;
    sStack_102 = 0;
    local_110 = 0;
    sStack_10c = 0;
    sStack_10a = 0;
    uStack_f8 = 0;
    local_f1 = 0;
    local_100 = 0;
    local_fe = 0;
    uStack_fc = 0;
    local_120[8] = '\0';
    local_120[9] = '\0';
    local_120[10] = '\0';
    local_120[0xb] = '\0';
    local_120[0xc] = '\0';
    local_120[0xd] = '\0';
    local_120[0xe] = '\0';
    local_120[0xf] = '\0';
    local_120[0] = '\0';
    local_120[1] = '\0';
    local_120[2] = '\0';
    local_120[3] = '\0';
    local_120[4] = '\0';
    local_120[5] = '\0';
    local_120[6] = '\0';
    local_120[7] = '\0';
    do {
      plVar7 = *(long **)(param_1 + 0x10);
      if (plVar7 == (long *)0x0) break;
      local_150 = *(long *)(param_1 + 0x60);
      local_148 = *(int *)(param_1 + 0x58);
                    /* try { // try from 010dc690 to 010dc69b has its CatchHandler @ 010dd0e8 */
      iVar4 = (**(code **)(*plVar7 + 0x18))(plVar7,&local_150,local_120);
      if (iVar4 == 0) break;
      puVar16 = *(ushort **)(param_1 + 0x60);
      uStack_78 = 0;
      local_80 = pcVar1;
                    /* try { // try from 010dc6ac to 010dc6d7 has its CatchHandler @ 010dd0fc */
      uVar8 = FUN_0108f990(0);
      FUN_01092b54(&local_150,"/builds/master/acrobits/ali/src/ali_net_dns_transport2.cpp",
                   0x27f0000003a,&local_80,0,uVar8);
      FUN_0121c4d4(&local_80);
      lVar12 = local_150;
      if (local_150 != 0) {
        local_e0 = "%{}";
        uStack_d8 = 3;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_80 = (char *)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        local_90 = (undefined *)0x0;
        uStack_88 = 0;
        local_a0 = "%{}";
                    /* try { // try from 010dc708 to 010dc7f3 has its CatchHandler @ 010dd114 */
        FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
        lVar12 = lVar12 + 0x40;
        uStack_a8 = uStack_78;
        local_b0 = local_80;
        FUN_0117db64(lVar12,&local_b0);
        uStack_c8 = CONCAT44(uStack_84,uStack_88);
        local_d0 = local_90;
        local_c0 = (ushort *)0x2ac67d;
        local_b8 = 0x40;
        FUN_0117d7a0(lVar12,&local_c0,&local_d0);
        FUN_0117dc58(lVar12,&local_e0);
        lVar12 = local_150;
        local_e0 = "%{}";
        uStack_d8 = 3;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_80 = (char *)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        local_90 = (undefined *)0x0;
        uStack_88 = 0;
        local_a0 = "%{}";
        FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
        lVar12 = lVar12 + 0x40;
        uStack_a8 = uStack_78;
        local_b0 = local_80;
        FUN_0117db64(lVar12,&local_b0);
        uStack_c8 = CONCAT44(uStack_84,uStack_88);
        local_d0 = local_90;
        local_c0 = (ushort *)0x297b22;
        local_b8 = 0x1c;
        FUN_0117d7a0(lVar12,&local_c0,&local_d0);
        FUN_0117dc58(lVar12,&local_e0);
        local_90 = &DAT_0029b1fb;
        uStack_88 = 3;
        local_80 = "Remote Address";
        uStack_78._0_4_ = 0xe;
                    /* try { // try from 010dc810 to 010dc823 has its CatchHandler @ 010dd0e4 */
        plVar7 = (long *)FUN_00dc744c(&local_150,&local_80,&local_90,local_120);
        lVar12 = *plVar7;
        local_80 = (char *)0x0;
        uStack_78 = (ulong)uStack_78._4_4_ << 0x20;
        local_90 = (undefined *)0x0;
        local_e0 = "%{HEX}";
        uStack_88 = 0;
        uStack_d8 = 6;
        uStack_98 = CONCAT44(uStack_d4,6);
        local_a0 = "%{HEX}";
                    /* try { // try from 010dc854 to 010dc8ab has its CatchHandler @ 010dd10c */
        FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
        lVar12 = lVar12 + 0x60;
        uStack_a8 = uStack_78;
        local_b0 = local_80;
        FUN_0117db64(lVar12,&local_b0);
        uStack_c8 = CONCAT44(uStack_84,uStack_88);
        local_d0 = local_90;
        local_c0 = puVar16;
        local_b8 = iVar4;
        FUN_0117d568(lVar12,&local_c0,&local_d0);
        FUN_0117dc58(lVar12,&local_e0);
      }
      FUN_0109275c(&local_150);
      uVar15 = 0x21;
      if (local_120 == (char *)0x0) {
        pcVar13 = "Unexpected remote address family.";
LAB_010dc8ec:
        uStack_78 = 0;
        local_80 = pcVar1;
                    /* try { // try from 010dc8f0 to 010dc91b has its CatchHandler @ 010dd0f0 */
        uVar8 = FUN_0108f990(0);
        FUN_01092b54(&local_150,"/builds/master/acrobits/ali/src/ali_net_dns_transport2.cpp",
                     0x2930000003a,&local_80,0,uVar8);
        FUN_0121c4d4(&local_80);
        lVar12 = local_150;
        if (local_150 != 0) {
          local_e0 = "%{}";
          uStack_d8 = 3;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_80 = (char *)0x0;
          uStack_78 = uStack_78 & 0xffffffff00000000;
          local_90 = (undefined *)0x0;
          uStack_88 = 0;
          local_a0 = "%{}";
                    /* try { // try from 010dc94c to 010dca37 has its CatchHandler @ 010dd110 */
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          lVar12 = lVar12 + 0x40;
          uStack_a8 = uStack_78;
          local_b0 = local_80;
          FUN_0117db64(lVar12,&local_b0);
          uStack_c8 = CONCAT44(uStack_84,uStack_88);
          local_d0 = local_90;
          local_c0 = (ushort *)0x2ac67d;
          local_b8 = 0x40;
          FUN_0117d7a0(lVar12,&local_c0,&local_d0);
          FUN_0117dc58(lVar12,&local_e0);
          lVar12 = local_150;
          local_e0 = "%{}";
          uStack_d8 = 3;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_80 = (char *)0x0;
          uStack_78 = uStack_78 & 0xffffffff00000000;
          local_90 = (undefined *)0x0;
          uStack_88 = 0;
          local_a0 = "%{}";
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          lVar12 = lVar12 + 0x40;
          uStack_a8 = uStack_78;
          local_b0 = local_80;
          FUN_0117db64(lVar12,&local_b0);
          uStack_c8 = CONCAT44(uStack_84,uStack_88);
          local_d0 = local_90;
          local_c0 = (ushort *)0x2b88ba;
          local_b8 = 0x1a;
          FUN_0117d7a0(lVar12,&local_c0,&local_d0);
          FUN_0117dc58(lVar12,&local_e0);
          local_160 = "Reason";
          local_158 = 6;
                    /* try { // try from 010dca54 to 010dca63 has its CatchHandler @ 010dd0e0 */
          local_170 = pcVar13;
          local_168 = uVar15;
          FUN_009bfeac(&local_150,&local_160,&local_170);
        }
      }
      else {
        pcVar13 = "Unexpected remote address family.";
        if (local_e1 != '\0') goto LAB_010dc8ec;
        if (iVar4 < 2) {
          uVar15 = 0x11;
          pcVar13 = "Malformed packet.";
          goto LAB_010dc8ec;
        }
        uVar2 = *(uint *)(param_1 + 0x50);
        local_174 = ((*puVar16 & 0xff00) << 8 | (uint)*puVar16 << 0x18) >> 0x10;
        if (uVar2 != 0) {
          uVar14 = 0;
LAB_010dca98:
          lVar12 = **(long **)(*(long *)(param_1 + 0x48) + uVar14 * 8);
          if ((lVar12 == 0) ||
             (uVar10 = (uint)**(ushort **)(lVar12 + 0x18),
             local_174 != ((uVar10 & 0xff00) << 8 | uVar10 << 0x18) >> 0x10)) goto LAB_010dca8c;
          uVar10 = (uint)uVar14;
          if (uVar10 != uVar2) {
            lVar12 = **(long **)(*(long *)(param_1 + 0x48) + (long)(int)uVar10 * 8);
            if (lVar12 == 0) {
LAB_010dcafc:
              uVar15 = 0x1a;
              pcVar13 = "Unexpected remote address.";
              goto LAB_010dcb24;
            }
            local_150 = *(long *)(lVar12 + 0x38);
            local_148 = *(int *)(lVar12 + 0x40);
                    /* try { // try from 010dcae4 to 010dcaef has its CatchHandler @ 010dd0cc */
            local_80 = local_120;
            iVar5 = FUN_010dd988(&local_150,&local_80);
            if (iVar5 == local_148) goto LAB_010dcafc;
            lVar12 = (long)(int)uVar10;
            if (local_110 == 0) goto LAB_010dcdf4;
            lVar9 = **(long **)(*(long *)(param_1 + 0x48) + lVar12 * 8);
            uVar2 = *(uint *)(lVar9 + 0x60);
            plVar7 = (long *)(lVar9 + 0x58);
            if ((int)uVar2 < 1) {
              uVar10 = 0;
              if (uVar2 == 0) goto LAB_010dcdac;
              goto LAB_010dcd9c;
            }
            uVar10 = 0;
            uVar11 = uVar2;
            do {
              uVar3 = uVar11 >> 1;
              if (*(uint *)(*plVar7 + (long)(int)(uVar3 + uVar10) * 4) < local_110) {
                uVar10 = uVar3 + uVar10 + 1;
                uVar3 = uVar11 + ~uVar3;
              }
              uVar11 = uVar3;
            } while (0 < (int)uVar3);
            if (uVar10 == uVar2) {
LAB_010dcdac:
              if ((int)uVar2 < *(int *)(lVar9 + 100)) {
                    /* try { // try from 010dcdb8 to 010dcddb has its CatchHandler @ 010dd0b8 */
                FUN_010df96c(plVar7,uVar10,0,&local_110,1);
              }
              else {
                FUN_010dfc54(plVar7,uVar10,0,&local_110,1);
              }
            }
            else {
LAB_010dcd9c:
              if (*(uint *)(*plVar7 + (long)(int)uVar10 * 4) != local_110) goto LAB_010dcdac;
            }
            *(uint *)(**(long **)(*(long *)(param_1 + 0x48) + lVar12 * 8) + 0x88) = local_110;
LAB_010dcdf4:
            if (((((sStack_10c != 0) || (sStack_10a != 0)) || (sStack_108 != 0)) ||
                ((sStack_106 != 0 || (sStack_104 != 0)))) ||
               ((sStack_102 != 0 || ((local_100 != 0 || (local_fe != 0)))))) {
                    /* try { // try from 010dcec4 to 010dcecf has its CatchHandler @ 010dd0c4 */
              FUN_010dd130(**(long **)(*(long *)(param_1 + 0x48) + lVar12 * 8) + 0x68,&sStack_10c,0)
              ;
              lVar9 = **(long **)(*(long *)(param_1 + 0x48) + lVar12 * 8);
              *(ulong *)(lVar9 + 0x94) =
                   CONCAT26(local_fe,CONCAT24(local_100,CONCAT22(sStack_102,sStack_104)));
              *(ulong *)(lVar9 + 0x8c) =
                   CONCAT26(sStack_106,CONCAT24(sStack_108,CONCAT22(sStack_10a,sStack_10c)));
            }
                    /* try { // try from 010dcef4 to 010dceff has its CatchHandler @ 010dd0c0 */
            local_1a8 = puVar16;
            local_1a0 = iVar4;
            FUN_010dd330(param_1,*(undefined8 *)(*(long *)(param_1 + 0x48) + lVar12 * 8),&local_1a8)
            ;
            uStack_78 = 0;
            local_80 = pcVar1;
                    /* try { // try from 010dcf04 to 010dcf2f has its CatchHandler @ 010dd0c8 */
            uVar8 = FUN_0108f990(0);
            FUN_01092b54(&local_150,"/builds/master/acrobits/ali/src/ali_net_dns_transport2.cpp",
                         0x2d70000003a,&local_80,0,uVar8);
            FUN_0121c4d4(&local_80);
            lVar12 = local_150;
            if (local_150 != 0) {
              local_e0 = "%{}";
              uStack_d8 = 3;
              uStack_98 = CONCAT44(uStack_d4,3);
              local_80 = (char *)0x0;
              uStack_78 = uStack_78 & 0xffffffff00000000;
              local_90 = (undefined *)0x0;
              uStack_88 = 0;
              local_a0 = "%{}";
                    /* try { // try from 010dcf60 to 010dd04b has its CatchHandler @ 010dd0d0 */
              FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
              lVar12 = lVar12 + 0x40;
              uStack_a8 = uStack_78;
              local_b0 = local_80;
              FUN_0117db64(lVar12,&local_b0);
              uStack_c8 = CONCAT44(uStack_84,uStack_88);
              local_d0 = local_90;
              local_c0 = (ushort *)0x2ac67d;
              local_b8 = 0x40;
              FUN_0117d7a0(lVar12,&local_c0,&local_d0);
              FUN_0117dc58(lVar12,&local_e0);
              lVar12 = local_150;
              local_e0 = "%{}";
              uStack_d8 = 3;
              uStack_98 = CONCAT44(uStack_d4,3);
              local_80 = (char *)0x0;
              uStack_78 = uStack_78 & 0xffffffff00000000;
              local_90 = (undefined *)0x0;
              uStack_88 = 0;
              local_a0 = "%{}";
              FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
              lVar12 = lVar12 + 0x40;
              uStack_a8 = uStack_78;
              local_b0 = local_80;
              FUN_0117db64(lVar12,&local_b0);
              uStack_c8 = CONCAT44(uStack_84,uStack_88);
              local_d0 = local_90;
              local_c0 = (ushort *)0x2bbdce;
              local_b8 = 0x16;
              FUN_0117d7a0(lVar12,&local_c0,&local_d0);
              FUN_0117dc58(lVar12,&local_e0);
              local_90 = &DAT_0029b1fb;
              uStack_88 = 3;
              local_80 = "Packet Id";
              uStack_78 = CONCAT44(uStack_78._4_4_,9);
                    /* try { // try from 010dd068 to 010dd07b has its CatchHandler @ 010dd0bc */
              FUN_008e24ac(&local_150,&local_80,&local_90,&local_174);
            }
            goto LAB_010dccc8;
          }
        }
LAB_010dcb18:
        uVar15 = 0x1f;
        pcVar13 = "Matching transaction not found.";
LAB_010dcb24:
        uStack_78 = 0;
        local_80 = pcVar1;
                    /* try { // try from 010dcb28 to 010dcb53 has its CatchHandler @ 010dd0dc */
        uVar8 = FUN_0108f990(0);
        FUN_01092b54(&local_150,"/builds/master/acrobits/ali/src/ali_net_dns_transport2.cpp",
                     0x2b40000003a,&local_80,0,uVar8);
        FUN_0121c4d4(&local_80);
        lVar12 = local_150;
        if (local_150 != 0) {
          local_e0 = "%{}";
          uStack_d8 = 3;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_80 = (char *)0x0;
          uStack_78 = uStack_78 & 0xffffffff00000000;
          local_90 = (undefined *)0x0;
          uStack_88 = 0;
          local_a0 = "%{}";
                    /* try { // try from 010dcb84 to 010dcc6f has its CatchHandler @ 010dd0ec */
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          lVar12 = lVar12 + 0x40;
          uStack_a8 = uStack_78;
          local_b0 = local_80;
          FUN_0117db64(lVar12,&local_b0);
          uStack_c8 = CONCAT44(uStack_84,uStack_88);
          local_d0 = local_90;
          local_c0 = (ushort *)0x2ac67d;
          local_b8 = 0x40;
          FUN_0117d7a0(lVar12,&local_c0,&local_d0);
          FUN_0117dc58(lVar12,&local_e0);
          lVar12 = local_150;
          local_e0 = "%{}";
          uStack_d8 = 3;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_80 = (char *)0x0;
          uStack_78 = uStack_78 & 0xffffffff00000000;
          local_90 = (undefined *)0x0;
          uStack_88 = 0;
          local_a0 = "%{}";
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          lVar12 = lVar12 + 0x40;
          uStack_a8 = uStack_78;
          local_b0 = local_80;
          FUN_0117db64(lVar12,&local_b0);
          uStack_c8 = CONCAT44(uStack_84,uStack_88);
          local_d0 = local_90;
          local_c0 = (ushort *)0x2b88ba;
          local_b8 = 0x1a;
          FUN_0117d7a0(lVar12,&local_c0,&local_d0);
          FUN_0117dc58(lVar12,&local_e0);
          local_90 = &DAT_0029b1fb;
          uStack_88 = 3;
          local_80 = "Packet Id";
          uStack_78 = CONCAT44(uStack_78._4_4_,9);
                    /* try { // try from 010dcc8c to 010dcc9f has its CatchHandler @ 010dd0d8 */
          uVar8 = FUN_008e24ac(&local_150,&local_80,&local_90,&local_174);
          local_188 = "Reason";
          local_180 = 6;
                    /* try { // try from 010dccbc to 010dccc7 has its CatchHandler @ 010dd0d4 */
          local_198 = pcVar13;
          local_190 = uVar15;
          FUN_009bfeac(uVar8,&local_188,&local_198);
        }
      }
LAB_010dccc8:
      FUN_0109275c(&local_150);
                    /* try { // try from 010dccd0 to 010dcd13 has its CatchHandler @ 010dd0f4 */
      lVar9 = FUN_01236a90();
      lVar12 = (lVar9 - lVar6) / 1000000000;
      iVar4 = FUN_0121ffbc(lVar12 * 1000 +
                           (long)(((int)(lVar9 - lVar6) + (int)lVar12 * -1000000000) / 1000000));
    } while (iVar4 < 0x32);
    if (local_e1 == '\0') {
      FUN_0121c4d4(&uStack_f8);
      FUN_0121c4d4(local_120);
    }
  }
  return;
LAB_010dca8c:
  uVar14 = uVar14 + 1;
  if (uVar2 == uVar14) goto LAB_010dcb18;
  goto LAB_010dca98;
}

