// rea decompile_all
// name: FUN_00afcc18
// address: 0xafcc18
// body: available
// range: 0xafcc18-0xafdf5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00afcc18(long *param_1,uint param_2)

{
  char *pcVar1;
  undefined8 *puVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  char *pcVar9;
  int *piVar10;
  ulong uVar11;
  undefined4 uVar12;
  long *plVar13;
  undefined8 *puVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  long *plVar19;
  long lVar20;
  long lVar21;
  long *plVar22;
  undefined8 *local_1e0;
  long *local_1d8;
  char *local_1d0;
  undefined4 local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined7 uStack_1a8;
  undefined1 local_1a1;
  undefined7 uStack_1a0;
  long *local_198;
  char *local_188;
  char *local_180;
  undefined4 local_178;
  undefined4 *local_170;
  undefined4 local_168;
  long local_160;
  char *local_158;
  undefined4 local_150;
  long **local_148;
  undefined4 *local_140;
  undefined4 local_138;
  long *local_130;
  undefined8 local_128;
  long *local_120;
  undefined1 local_118 [40];
  undefined8 local_f0;
  undefined8 local_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  ulong uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined *local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  char *local_78;
  undefined8 uStack_70;
  
  uVar3 = *(uint *)(param_1 + 1);
  local_f0 = 0;
  local_e8 = 0;
  if (uVar3 == 0) {
    uVar18 = 0;
  }
  else {
    uVar15 = 0;
    uVar18 = 0;
    lVar16 = *param_1;
    do {
      plVar19 = (long *)(lVar16 + uVar15 * 0x10 + 8);
      lVar21 = *plVar19;
      if (lVar21 != 0) {
        iVar7 = *(int *)(lVar21 + 8);
        do {
          if (iVar7 == 0) goto LAB_00afcc60;
          iVar6 = FUN_013a08c0(iVar7,iVar7 + 1,lVar21 + 8);
          bVar4 = iVar6 != iVar7;
          iVar7 = iVar6;
        } while (bVar4);
        plVar13 = (long *)*plVar19;
        plVar22 = *(long **)(lVar16 + uVar15 * 0x10);
        bVar4 = false;
        if (plVar22 != (long *)0x0) {
          if ((char)plVar22[0x1d] == '\0') {
LAB_00afcd40:
            bVar4 = true;
          }
          else {
            local_e8 = CONCAT44(local_e8._4_4_ + 1,(int)local_e8);
                    /* try { // try from 00afccdc to 00afccf3 has its CatchHandler @ 00afe054 */
            lVar21 = (**(code **)(*(long *)plVar22[3] + 0x20))();
            if (lVar21 == 0) {
              lVar21 = *plVar22;
              bVar4 = true;
              bVar5 = true;
              if (lVar21 == 0) goto joined_r0x00afcd50;
LAB_00afcd20:
              iVar7 = *(int *)(lVar21 + 0x18);
              piVar10 = (int *)((long)&local_f0 + 4);
              if ((iVar7 != 3) && (iVar7 != 1)) {
                if (iVar7 != 0) {
                  bVar4 = true;
                  goto joined_r0x00afcd50;
                }
                if (bVar5) goto LAB_00afcd40;
                piVar10 = (int *)&local_f0;
              }
            }
            else {
              iVar7 = (**(code **)(*(long *)plVar22[3] + 0x18))();
              bVar5 = iVar7 != 5;
              lVar21 = *plVar22;
              if (lVar21 != 0) goto LAB_00afcd20;
              if (iVar7 != 5) goto LAB_00afcd40;
              piVar10 = (int *)&local_e8;
            }
            bVar4 = true;
            *piVar10 = *piVar10 + 1;
          }
        }
joined_r0x00afcd50:
        if ((plVar13 != (long *)0x0) && (iVar7 = FUN_013a0a00(0xffffffff,plVar13 + 1), iVar7 == 1))
        {
                    /* try { // try from 00afcd70 to 00afcd77 has its CatchHandler @ 00afe010 */
          (**(code **)(*plVar13 + 0x10))(plVar13);
          iVar7 = FUN_013a0a00(0xffffffff,(long)plVar13 + 0xc);
          if (iVar7 == 1) {
            (**(code **)(*plVar13 + 8))(plVar13);
          }
        }
        if (bVar4) {
          puVar2 = (undefined8 *)(lVar16 + uVar15 * 0x10);
          puVar14 = (undefined8 *)(lVar16 + (long)(int)uVar18 * 0x10);
          lVar21 = *plVar19;
          uVar18 = uVar18 + 1;
          uVar8 = *puVar2;
          *puVar2 = 0;
          puVar2[1] = 0;
          plVar19 = (long *)puVar14[1];
          *puVar14 = uVar8;
          puVar14[1] = lVar21;
          if ((plVar19 != (long *)0x0) &&
             (iVar7 = FUN_013a0a00(0xffffffff,(long)plVar19 + 0xc), iVar7 == 1)) {
            (**(code **)(*plVar19 + 8))(plVar19);
          }
        }
      }
LAB_00afcc60:
      uVar15 = uVar15 + 1;
    } while (uVar15 != uVar3);
  }
  if (uVar3 != uVar18) {
    iVar7 = uVar18 - uVar3;
    do {
      lVar16 = (long)(int)param_1[1] + -1;
      *(int *)(param_1 + 1) = (int)lVar16;
      plVar19 = *(long **)(*param_1 + lVar16 * 0x10 + 8);
      if ((plVar19 != (long *)0x0) &&
         (iVar6 = FUN_013a0a00(0xffffffff,(long)plVar19 + 0xc), iVar6 == 1)) {
        (**(code **)(*plVar19 + 8))(plVar19);
      }
      bVar4 = iVar7 != -1;
      iVar7 = iVar7 + 1;
    } while (bVar4);
  }
  local_78 = (char *)((long)&uStack_70 + 4);
  uStack_70 = 0;
                    /* try { // try from 00afce74 to 00afce9f has its CatchHandler @ 00afe024 */
  uVar8 = FUN_0108f990(0);
  FUN_01092b54(&local_120,
               "/builds/master/acrobits/libsoftphone/shared/SubscriptionManager/SubscriptionManager.cpp"
               ,0x16f00000057,&local_78,0,uVar8);
  FUN_0121c4d4(&local_78);
  plVar19 = local_120;
  if (local_120 != (long *)0x0) {
    local_78 = (char *)0x0;
    uStack_70 = uStack_70 & 0xffffffff00000000;
    uStack_d8 = 3;
    local_e0 = &DAT_0029b1fb;
    uStack_98._0_4_ = 3;
    uStack_98._4_4_ = uStack_d4;
    local_88 = (undefined *)0x0;
    uStack_80 = 0;
    local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00afcedc to 00afcf3f has its CatchHandler @ 00afe040 */
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    plVar19 = plVar19 + 8;
    uStack_a8 = uStack_70;
    local_b0 = local_78;
    FUN_0117db64(plVar19,&local_b0);
    uStack_c8._0_4_ = uStack_80;
    uStack_c8._4_4_ = uStack_7c;
    local_b8 = 0x36;
    local_c0 = "Softphone::Subscription::Manager::subscriptionsChanged";
    local_d0 = local_88;
    FUN_0117d7a0(plVar19,&local_c0,&local_d0);
    FUN_0117dc58(plVar19,&local_e0);
    local_88 = &DAT_0029b1fb;
    local_a0 = &DAT_0028dfdc;
    uStack_98 = CONCAT44(uStack_98._4_4_,4);
    local_78 = "Subscriptions";
    uStack_70._0_4_ = 0xd;
    uStack_80 = 3;
                    /* try { // try from 00afcf74 to 00afcf87 has its CatchHandler @ 00afdfec */
    uVar8 = FUN_008e22fc(&local_120,&local_78,&local_88,&local_a0);
    local_88 = &DAT_0029b1fb;
    uStack_80 = 3;
    local_e0 = (undefined *)CONCAT44(local_e0._4_4_,(int)param_1[1]);
    local_78 = "Total Subscription Count";
    uStack_70._0_4_ = 0x18;
                    /* try { // try from 00afcfac to 00afcfbb has its CatchHandler @ 00afdfe8 */
    uVar8 = FUN_008e24ac(uVar8,&local_78,&local_88,&local_e0);
    local_88 = &DAT_0029b1fb;
    uStack_70._0_4_ = 0x19;
    local_78 = "Active Subscription Count";
    uStack_80 = 3;
                    /* try { // try from 00afcfdc to 00afcfeb has its CatchHandler @ 00afdfe4 */
    uVar8 = FUN_008e24ac(uVar8,&local_78,&local_88,(long)&local_e8 + 4);
    local_88 = &DAT_0029b1fb;
    uStack_80 = 3;
    local_78 = "Inactive Subscription Count";
    uStack_70._0_4_ = 0x1b;
    local_130 = (long *)CONCAT44(local_130._4_4_,(int)param_1[1] - local_e8._4_4_);
                    /* try { // try from 00afd018 to 00afd027 has its CatchHandler @ 00afdfe0 */
    uVar8 = FUN_008e24ac(uVar8,&local_78,&local_88,&local_130);
    local_b0 = "----";
    uStack_a8 = CONCAT44(uStack_a8._4_4_,4);
    local_78 = "Transactions";
    uStack_70._0_4_ = 0xc;
    local_88 = &DAT_0029b1fb;
    uStack_80 = 3;
                    /* try { // try from 00afd054 to 00afd063 has its CatchHandler @ 00afdfdc */
    uVar8 = FUN_008e22fc(uVar8,&local_78,&local_88,&local_b0);
    local_88 = &DAT_0029b1fb;
    uStack_80 = 3;
    uStack_70._0_4_ = 0x18;
    local_78 = "Active Transaction Count";
                    /* try { // try from 00afd080 to 00afd08f has its CatchHandler @ 00afdfd8 */
    uVar8 = FUN_008e24ac(uVar8,&local_78,&local_88,(long)&local_f0 + 4);
    local_88 = &DAT_0029b1fb;
    uStack_70._0_4_ = 0x15;
    local_78 = "New Transaction Count";
    uStack_80 = 3;
                    /* try { // try from 00afd0b0 to 00afd0bf has its CatchHandler @ 00afdfd4 */
    uVar8 = FUN_008e24ac(uVar8,&local_78,&local_88,&local_e8);
    local_88 = &DAT_0029b1fb;
    uStack_80 = 3;
    uStack_70._0_4_ = 0x19;
    local_78 = "Pending Transaction Count";
                    /* try { // try from 00afd0dc to 00afd0eb has its CatchHandler @ 00afdfd0 */
    uVar8 = FUN_008e24ac(uVar8,&local_78,&local_88,&local_f0);
    local_c0 = "----";
    local_78 = "----";
    local_88 = &DAT_0029b1fb;
    local_b8 = 4;
    uStack_70._0_4_ = 4;
    uStack_80 = 3;
                    /* try { // try from 00afd10c to 00afd11b has its CatchHandler @ 00afdfcc */
    uVar8 = FUN_008e22fc(uVar8,&local_78,&local_88,&local_c0);
    bVar4 = (param_2 & 1) == 0;
    local_88 = &DAT_0029b1fb;
    local_d0 = &DAT_00275f42;
    if (bVar4) {
      local_d0 = &DAT_0027c07d;
    }
    uVar12 = 2;
    if (!bVar4) {
      uVar12 = 3;
    }
    uStack_80 = 3;
    uStack_c8 = CONCAT44(uStack_c8._4_4_,uVar12);
    uStack_70 = CONCAT44(uStack_70._4_4_,0xd);
    local_78 = "Is Heart Beat";
                    /* try { // try from 00afd160 to 00afd16f has its CatchHandler @ 00afdfc8 */
    FUN_008e22fc(uVar8,&local_78,&local_88,&local_d0);
  }
  FUN_0109275c(&local_120);
  iVar6 = (int)param_1[3];
  iVar7 = iVar6 - (param_2 & 1);
  if (local_f0._4_4_ <= iVar7) {
    iVar7 = local_f0._4_4_;
  }
  local_f0 = CONCAT44(iVar7,(int)local_f0);
  if (iVar7 == iVar6) {
    local_78 = (char *)((long)&uStack_70 + 4);
    uStack_70 = 0;
                    /* try { // try from 00afd1a8 to 00afd1d3 has its CatchHandler @ 00afe00c */
    uVar8 = FUN_0108f990(0);
    FUN_01092b54(&local_120,
                 "/builds/master/acrobits/libsoftphone/shared/SubscriptionManager/SubscriptionManager.cpp"
                 ,0x18500000057,&local_78,0,uVar8);
    FUN_0121c4d4(&local_78);
    plVar19 = local_120;
    if (local_120 != (long *)0x0) {
      local_78 = (char *)0x0;
      uStack_70 = uStack_70 & 0xffffffff00000000;
      uStack_d8 = 3;
      local_e0 = &DAT_0029b1fb;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_88 = (undefined *)0x0;
      uStack_80 = 0;
      local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00afd210 to 00afd2ff has its CatchHandler @ 00afe03c */
      FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
      plVar19 = plVar19 + 8;
      uStack_a8 = uStack_70;
      local_b0 = local_78;
      FUN_0117db64(plVar19,&local_b0);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_b8 = 0x36;
      local_c0 = "Softphone::Subscription::Manager::subscriptionsChanged";
      local_d0 = local_88;
      FUN_0117d7a0(plVar19,&local_c0,&local_d0);
      FUN_0117dc58(plVar19,&local_e0);
      local_e0 = &DAT_0029b1fb;
      local_78 = (char *)0x0;
      uStack_70 = uStack_70 & 0xffffffff00000000;
      uStack_d8 = 3;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_88 = (undefined *)0x0;
      uStack_80 = 0;
      local_a0 = &DAT_0029b1fb;
      FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
      plVar19 = local_120 + 8;
      uStack_a8 = uStack_70;
      local_b0 = local_78;
      FUN_0117db64(plVar19,&local_b0);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_b8 = 0x2c;
      local_c0 = "\nMax active transaction count limit reached.";
      local_d0 = local_88;
      FUN_0117d7a0(plVar19,&local_c0,&local_d0);
      FUN_0117dc58(plVar19,&local_e0);
    }
    FUN_0109275c(&local_120);
  }
  else {
    if (((int)local_e8 != 0) && ((int)param_1[1] != 0)) {
      uVar15 = 0;
      do {
        lVar16 = *param_1;
        local_130 = (long *)0x0;
        local_128 = (long *)0x0;
        plVar19 = (long *)(lVar16 + uVar15 * 0x10 + 8);
        lVar21 = *plVar19;
        if (lVar21 != 0) {
          iVar7 = *(int *)(lVar21 + 8);
          do {
            if (iVar7 == 0) goto LAB_00afd394;
            iVar6 = FUN_013a08c0(iVar7,iVar7 + 1,lVar21 + 8);
            bVar4 = iVar6 != iVar7;
            iVar7 = iVar6;
          } while (bVar4);
          local_130 = *(long **)(lVar16 + uVar15 * 0x10);
          local_128 = (long *)*plVar19;
        }
LAB_00afd394:
        plVar19 = local_128;
        if ((char)local_130[0x1d] != '\0') {
                    /* try { // try from 00afd3ac to 00afd3c7 has its CatchHandler @ 00afe0e4 */
          lVar16 = (**(code **)(*(long *)local_130[3] + 0x20))();
          plVar19 = local_128;
          if (lVar16 != 0) {
            iVar7 = (**(code **)(*(long *)local_130[3] + 0x18))();
            plVar19 = local_128;
            if ((iVar7 == 5) && (*local_130 == 0)) {
                    /* try { // try from 00afd45c to 00afd487 has its CatchHandler @ 00afe008 */
              uVar8 = (**(code **)(*(long *)local_130[3] + 0x20))();
              local_138 = (undefined4)local_130[6];
              local_140 = &DAT_002bc31a;
              if ((undefined4 *)local_130[5] != (undefined4 *)0x0) {
                local_140 = (undefined4 *)local_130[5];
              }
              FUN_00e812b4(&local_1e0,uVar8,&local_140);
              local_148 = &local_130;
              if (local_1e0 == (undefined8 *)0x0) {
                local_158 = "Failed to parse request URI.";
                local_150 = 0x1c;
                    /* try { // try from 00afd874 to 00afd88f has its CatchHandler @ 00afdf7c */
                FUN_00afe134(&local_148,
                             "/builds/master/acrobits/libsoftphone/shared/SubscriptionManager/SubscriptionManager.cpp"
                             ,0x1c300000057,&local_158);
              }
              else {
                    /* try { // try from 00afd4a8 to 00afd4d3 has its CatchHandler @ 00afdfc0 */
                uVar8 = (**(code **)(*(long *)local_130[3] + 0x20))();
                local_168 = (undefined4)local_130[8];
                local_170 = &DAT_002bc31a;
                if ((undefined4 *)local_130[7] != (undefined4 *)0x0) {
                  local_170 = (undefined4 *)local_130[7];
                }
                FUN_00e812b4(&local_160,uVar8,&local_170);
                if (local_160 == 0) {
                  local_180 = "Failed to parse requested To header.";
                  local_178 = 0x24;
                    /* try { // try from 00afd8a8 to 00afd8c3 has its CatchHandler @ 00afdf64 */
                  FUN_00afe134(&local_148,
                               "/builds/master/acrobits/libsoftphone/shared/SubscriptionManager/SubscriptionManager.cpp"
                               ,0x1ce00000057,&local_180);
                }
                else {
                  uStack_70 = 0;
                  local_78 = (char *)((long)&uStack_70 + 4);
                    /* try { // try from 00afd4e0 to 00afd50b has its CatchHandler @ 00afdfb0 */
                  uVar8 = FUN_0108f990(0);
                  FUN_01092b54(&local_120,
                               "/builds/master/acrobits/libsoftphone/shared/SubscriptionManager/SubscriptionManager.cpp"
                               ,0x1d300000057,&local_78,0,uVar8);
                  FUN_0121c4d4(&local_78);
                  plVar19 = local_120;
                  if (local_120 != (long *)0x0) {
                    uStack_d8 = 3;
                    local_78 = (char *)0x0;
                    uStack_70 = uStack_70 & 0xffffffff00000000;
                    local_88 = (undefined *)0x0;
                    local_e0 = &DAT_0029b1fb;
                    uStack_98 = CONCAT44(uStack_d4,3);
                    uStack_80 = 0;
                    local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00afd544 to 00afd637 has its CatchHandler @ 00afdff8 */
                    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
                    plVar19 = plVar19 + 8;
                    uStack_a8 = uStack_70;
                    local_b0 = local_78;
                    FUN_0117db64(plVar19,&local_b0);
                    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
                    local_d0 = local_88;
                    local_c0 = "Softphone::Subscription::Manager::subscriptionsChanged";
                    local_b8 = 0x36;
                    FUN_0117d7a0(plVar19,&local_c0,&local_d0);
                    FUN_0117dc58(plVar19,&local_e0);
                    plVar19 = local_120;
                    uStack_d8 = 3;
                    local_78 = (char *)0x0;
                    uStack_70 = uStack_70 & 0xffffffff00000000;
                    local_e0 = &DAT_0029b1fb;
                    uStack_98 = CONCAT44(uStack_d4,3);
                    local_88 = (undefined *)0x0;
                    uStack_80 = 0;
                    local_a0 = &DAT_0029b1fb;
                    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
                    plVar19 = plVar19 + 8;
                    uStack_a8 = uStack_70;
                    local_b0 = local_78;
                    FUN_0117db64(plVar19,&local_b0);
                    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
                    local_d0 = local_88;
                    local_c0 = "\nInitiating new transaction.";
                    local_b8 = 0x1c;
                    FUN_0117d7a0(plVar19,&local_c0,&local_d0);
                    FUN_0117dc58(plVar19,&local_e0);
                    local_78 = "Uri";
                    uStack_70 = CONCAT44(uStack_70._4_4_,3);
                    local_88 = &DAT_0029b1fb;
                    uStack_80 = 3;
                    /* try { // try from 00afd668 to 00afd677 has its CatchHandler @ 00afdf78 */
                    FUN_008ad3f0(&local_120,&local_78,&local_88,local_130 + 5);
                  }
                  FUN_0109275c(&local_120);
                    /* try { // try from 00afd680 to 00afd687 has its CatchHandler @ 00afdfa0 */
                  pcVar9 = operator_new(0x110);
                  pcVar9[0xc] = '\0';
                  *(char **)pcVar9 = pcVar9 + 0xc;
                  pcVar9[0x1c] = '\0';
                  *(char **)(pcVar9 + 0x10) = pcVar9 + 0x1c;
                  pcVar9[0x4c] = '\0';
                  *(char **)(pcVar9 + 0x40) = pcVar9 + 0x4c;
                  pcVar9[0x5c] = '\0';
                  *(char **)(pcVar9 + 0x50) = pcVar9 + 0x5c;
                  pcVar9[0x7c] = '\0';
                  *(char **)(pcVar9 + 0x70) = pcVar9 + 0x7c;
                  pcVar9[0x8c] = '\0';
                  *(char **)(pcVar9 + 0x80) = pcVar9 + 0x8c;
                  pcVar9[0x9c] = '\0';
                  *(char **)(pcVar9 + 0x90) = pcVar9 + 0x9c;
                  pcVar9[8] = '\0';
                  pcVar9[9] = '\0';
                  pcVar9[10] = '\0';
                  pcVar9[0xb] = '\0';
                  pcVar9[0x2c] = '\0';
                  pcVar9[0xbc] = '\0';
                  *(char **)(pcVar9 + 0xb0) = pcVar9 + 0xbc;
                  pcVar9[0x18] = '\0';
                  pcVar9[0x19] = '\0';
                  pcVar9[0x1a] = '\0';
                  pcVar9[0x1b] = '\0';
                  *(char **)(pcVar9 + 0x20) = pcVar9 + 0x2c;
                  pcVar9[0x28] = '\0';
                  pcVar9[0x29] = '\0';
                  pcVar9[0x2a] = '\0';
                  pcVar9[0x2b] = '\0';
                  pcVar9[0x30] = '\0';
                  pcVar9[0x31] = '\0';
                  pcVar9[0x32] = '\0';
                  pcVar9[0x33] = '\0';
                  pcVar9[0x34] = '\0';
                  pcVar9[0x35] = '\0';
                  pcVar9[0x36] = '\0';
                  pcVar9[0x37] = '\0';
                  pcVar9[0x38] = '\0';
                  pcVar9[0x39] = '\0';
                  pcVar9[0x3a] = '\0';
                  pcVar9[0x3b] = '\0';
                  pcVar9[0x3c] = '\0';
                  pcVar9[0x3d] = '\0';
                  pcVar9[0x3e] = '\0';
                  pcVar9[0x3f] = '\0';
                  pcVar9[0x48] = '\0';
                  pcVar9[0x49] = '\0';
                  pcVar9[0x4a] = '\0';
                  pcVar9[0x4b] = '\0';
                  pcVar9[0x58] = '\0';
                  pcVar9[0x59] = '\0';
                  pcVar9[0x5a] = '\0';
                  pcVar9[0x5b] = '\0';
                  pcVar9[0x60] = '\0';
                  pcVar9[0x61] = '\0';
                  pcVar9[0x62] = '\0';
                  pcVar9[99] = '\0';
                  pcVar9[100] = '\0';
                  pcVar9[0x65] = '\0';
                  pcVar9[0x66] = '\0';
                  pcVar9[0x67] = '\0';
                  pcVar9[0x68] = '\0';
                  pcVar9[0x69] = '\0';
                  pcVar9[0x6a] = '\0';
                  pcVar9[0x6b] = '\0';
                  pcVar9[0x6c] = '\0';
                  pcVar9[0x6d] = '\0';
                  pcVar9[0x6e] = '\0';
                  pcVar9[0x6f] = '\0';
                  pcVar9[0x78] = '\0';
                  pcVar9[0x79] = '\0';
                  pcVar9[0x7a] = '\0';
                  pcVar9[0x7b] = '\0';
                  pcVar9[0x88] = '\0';
                  pcVar9[0x89] = '\0';
                  pcVar9[0x8a] = '\0';
                  pcVar9[0x8b] = '\0';
                  pcVar9[0x98] = '\0';
                  pcVar9[0x99] = '\0';
                  pcVar9[0x9a] = '\0';
                  pcVar9[0x9b] = '\0';
                  pcVar9[0xa0] = '\0';
                  pcVar9[0xa1] = '\0';
                  pcVar9[0xa2] = '\0';
                  pcVar9[0xa3] = '\0';
                  pcVar9[0xa4] = '\0';
                  pcVar9[0xa5] = '\0';
                  pcVar9[0xa6] = '\0';
                  pcVar9[0xa7] = '\0';
                  pcVar9[0xa8] = '\0';
                  pcVar9[0xa9] = '\0';
                  pcVar9[0xaa] = '\0';
                  pcVar9[0xab] = '\0';
                  pcVar9[0xac] = '\0';
                  pcVar9[0xad] = '\0';
                  pcVar9[0xae] = '\0';
                  pcVar9[0xaf] = '\0';
                  pcVar9[0xcc] = '\0';
                  pcVar9[0xb8] = '\0';
                  pcVar9[0xb9] = '\0';
                  pcVar9[0xba] = '\0';
                  pcVar9[0xbb] = '\0';
                  *(char **)(pcVar9 + 0xc0) = pcVar9 + 0xcc;
                  pcVar9[200] = '\0';
                  pcVar9[0xc9] = '\0';
                  pcVar9[0xca] = '\0';
                  pcVar9[0xcb] = '\0';
                  plVar19 = (long *)(pcVar9 + 0xe0);
                  pcVar9[0xe8] = '\0';
                  pcVar9[0xe9] = '\0';
                  pcVar9[0xea] = '\0';
                  pcVar9[0xeb] = '\0';
                  pcVar9[0xec] = '\0';
                  pcVar9[0xed] = '\0';
                  pcVar9[0xee] = '\0';
                  pcVar9[0xef] = '\0';
                  *plVar19 = 0;
                  pcVar9[0xd8] = '\0';
                  pcVar9[0xd9] = '\0';
                  pcVar9[0xda] = '\0';
                  pcVar9[0xdb] = '\0';
                  pcVar9[0xdc] = '\0';
                  pcVar9[0xdd] = '\0';
                  pcVar9[0xde] = '\0';
                  pcVar9[0xdf] = '\0';
                  pcVar9[0xd0] = '\0';
                  pcVar9[0xd1] = '\0';
                  pcVar9[0xd2] = '\0';
                  pcVar9[0xd3] = '\0';
                  pcVar9[0xd4] = '\0';
                  pcVar9[0xd5] = '\0';
                  pcVar9[0xd6] = '\0';
                  pcVar9[0xd7] = '\0';
                  *plVar19 = (long)(pcVar9 + 0xec);
                  pcVar9[0xf8] = '\0';
                  pcVar9[0xf9] = '\0';
                  pcVar9[0xfa] = '\0';
                  pcVar9[0xfb] = '\0';
                  pcVar9[0xfc] = '\0';
                  pcVar9[0xfd] = '\0';
                  pcVar9[0xfe] = '\0';
                  pcVar9[0xff] = '\0';
                  pcVar9[0xf0] = '\0';
                  pcVar9[0xf1] = '\0';
                  pcVar9[0xf2] = '\0';
                  pcVar9[0xf3] = '\0';
                  pcVar9[0xf4] = '\0';
                  pcVar9[0xf5] = '\0';
                  pcVar9[0xf6] = '\0';
                  pcVar9[0xf7] = '\0';
                  pcVar9[0x108] = '\0';
                  pcVar9[0x109] = '\0';
                  pcVar9[0x10a] = '\0';
                  pcVar9[0x10b] = '\0';
                  pcVar9[0x10c] = '\0';
                  pcVar9[0x10d] = '\0';
                  pcVar9[0x10e] = '\0';
                  pcVar9[0x10f] = '\0';
                  pcVar9[0x100] = '\0';
                  pcVar9[0x101] = '\0';
                  pcVar9[0x102] = '\0';
                  pcVar9[0x103] = '\0';
                  pcVar9[0x104] = '\0';
                  pcVar9[0x105] = '\0';
                  pcVar9[0x106] = '\0';
                  pcVar9[0x107] = '\0';
                  local_78 = pcVar9;
                    /* try { // try from 00afd760 to 00afd787 has its CatchHandler @ 00afdff0 */
                  FUN_00e35264(pcVar9,local_1e0);
                  FUN_00e35264(pcVar9 + 0x70,local_160);
                  FUN_0121cbc8(plVar19,local_130 + 9,0,0x7fffffff);
                  if ((int)local_130[0xc] != 0) {
                    lVar16 = 0;
                    uVar11 = 0;
                    do {
                      local_118._0_8_ = (long *)0x0;
                    /* try { // try from 00afd7fc to 00afd803 has its CatchHandler @ 00afe0b0 */
                      local_120 = (long *)(local_118 + 4);
                      FUN_0109fde4(local_130[0xb] + lVar16,&local_120);
                      iVar7 = *(int *)(pcVar9 + 0xf8);
                      if (iVar7 == *(int *)(pcVar9 + 0xfc)) {
                    /* try { // try from 00afd818 to 00afd823 has its CatchHandler @ 00afe01c */
                        FUN_006a80f4(pcVar9 + 0xf0,(long)iVar7,0,&local_120);
                      }
                      else {
                        puVar14 = (undefined8 *)(*(long *)(pcVar9 + 0xf0) + (long)iVar7 * 0x10);
                        *(undefined4 *)(puVar14 + 1) = 0;
                        *(undefined1 *)((long)puVar14 + 0xc) = 0;
                        *puVar14 = (undefined1 *)((long)puVar14 + 0xc);
                        FUN_0121c688(puVar14,&local_120);
                        *(int *)(pcVar9 + 0xf8) = *(int *)(pcVar9 + 0xf8) + 1;
                      }
                      FUN_0121c4d4(&local_120);
                      uVar11 = uVar11 + 1;
                      lVar16 = lVar16 + 0x30;
                      pcVar9 = local_78;
                    } while (uVar11 != *(uint *)(local_130 + 0xc));
                  }
                  iVar7 = (int)local_130[0xe];
                  pcVar1 = pcVar9 + 0x100;
                  local_120 = (long *)local_130[0xd];
                  if (*(int *)(pcVar9 + 0x108) < iVar7) {
                    if (*(int *)(pcVar9 + 0x10c) < iVar7) {
                      local_118._0_4_ = iVar7;
                    /* try { // try from 00afd854 to 00afd85b has its CatchHandler @ 00afdff0 */
                      FUN_006ab720(pcVar1,&local_120);
                    }
                    else {
                      local_118._0_4_ = iVar7;
                      FUN_006ab624(pcVar1,&local_120);
                    }
                  }
                  else {
                    local_118._0_4_ = iVar7;
                    /* try { // try from 00afd8d0 to 00afd8eb has its CatchHandler @ 00afdff0 */
                    FUN_006ab514(pcVar1,&local_120);
                  }
                    /* try { // try from 00afd8fc to 00afd8ff has its CatchHandler @ 00afdf9c */
                  uVar8 = (**(code **)(*(long *)local_130[3] + 0x20))();
                  local_78 = (char *)0x0;
                  plVar19 = (long *)local_130[0x14];
                  local_198 = (long *)0x0;
                  uStack_1b8 = 0;
                  local_1c0 = 0;
                  uStack_1a8 = 0;
                  uStack_1b0 = 0;
                  local_1a1 = 0;
                  uStack_1a0 = 0;
                  local_188 = pcVar9;
                  if (plVar19 != (long *)0x0) {
                    /* try { // try from 00afd930 to 00afd937 has its CatchHandler @ 00afdf70 */
                    local_198 = (long *)(**(code **)(*plVar19 + 8))(plVar19,&local_1c0);
                  }
                    /* try { // try from 00afd93c to 00afd94f has its CatchHandler @ 00afdf84 */
                  FUN_00e81810(&local_120,uVar8,&local_188,&local_1c0);
                  plVar19 = local_120;
                  local_120 = (long *)0x0;
                  plVar13 = (long *)*local_130;
                  *local_130 = (long)plVar19;
                  if ((plVar13 != plVar19) && (plVar13 != (long *)0x0)) {
                    FUN_00e4b13c(plVar13);
                    operator_delete(plVar13);
                  }
                  plVar19 = local_120;
                  if (local_120 != (long *)0x0) {
                    FUN_00e4b13c(local_120);
                    operator_delete(plVar19);
                  }
                  local_120 = (long *)0xffffffffffffffff;
                  if (local_198 != (long *)0x0) {
                    /* try { // try from 00afd9b0 to 00afd9b7 has its CatchHandler @ 00afdf6c */
                    (**(code **)(*local_198 + 0x18))(local_198,&local_1c0);
                    local_198 = (long *)0x0;
                  }
                  pcVar9 = local_188;
                  if (local_188 != (char *)0x0) {
                    FUN_00a250e0(local_188);
                    operator_delete(pcVar9);
                  }
                  local_188 = (char *)0xffffffffffffffff;
                  if (*local_130 == 0) {
                    local_1d0 = "Failed to initiate new transaction.";
                    local_1c8 = 0x23;
                    /* try { // try from 00afda14 to 00afda2f has its CatchHandler @ 00afdf5c */
                    FUN_00afe134(&local_148,
                                 "/builds/master/acrobits/libsoftphone/shared/SubscriptionManager/SubscriptionManager.cpp"
                                 ,0x1ea00000057,&local_1d0);
                  }
                  else {
                    local_f0 = CONCAT44(local_f0._4_4_ + 1,(int)local_f0);
                    /* try { // try from 00afd9f4 to 00afd9fb has its CatchHandler @ 00afdff0 */
                    FUN_00afe43c(param_1);
                  }
                  pcVar9 = local_78;
                  if (local_78 != (char *)0x0) {
                    FUN_00a250e0(local_78);
                    operator_delete(pcVar9);
                  }
                }
                FUN_0092a3d0(&local_160);
              }
              FUN_0092a3d0(&local_1e0);
              plVar19 = local_128;
            }
          }
        }
        local_128 = plVar19;
        if ((plVar19 != (long *)0x0) && (iVar7 = FUN_013a0a00(0xffffffff,plVar19 + 1), iVar7 == 1))
        {
                    /* try { // try from 00afd400 to 00afd407 has its CatchHandler @ 00afe020 */
          (**(code **)(*plVar19 + 0x10))(plVar19);
          iVar7 = FUN_013a0a00(0xffffffff,(long)plVar19 + 0xc);
          if (iVar7 == 1) {
            (**(code **)(*plVar19 + 8))(plVar19);
          }
        }
        iVar6 = (int)param_1[3];
        iVar7 = local_f0._4_4_;
      } while ((local_f0._4_4_ != iVar6) && (uVar15 = uVar15 + 1, uVar15 != *(uint *)(param_1 + 1)))
      ;
    }
    if (((int)local_f0 != 0) && (iVar7 != iVar6)) {
      lVar16 = FUN_01236a90();
      local_130 = (long *)0x0;
      local_128 = (long *)0x0;
      uVar3 = *(uint *)(param_1 + 1);
      if (uVar3 == 0) {
        uVar12 = 0;
      }
      else {
        lVar16 = lVar16 - DAT_0149a2c8;
        uVar15 = 0;
        lVar21 = lVar16 / 1000000000;
        do {
          lVar17 = *param_1;
          local_120 = (long *)0x0;
          local_118._0_8_ = (long *)0x0;
          plVar19 = (long *)(lVar17 + uVar15 * 0x10 + 8);
          lVar20 = *plVar19;
          if (lVar20 != 0) {
            iVar7 = *(int *)(lVar20 + 8);
            do {
              if (iVar7 == 0) goto LAB_00afdb4c;
              iVar6 = FUN_013a08c0(iVar7,iVar7 + 1,lVar20 + 8);
              bVar4 = iVar6 != iVar7;
              iVar7 = iVar6;
            } while (bVar4);
            local_120 = *(long **)(lVar17 + uVar15 * 0x10);
            local_118._0_8_ = *plVar19;
          }
LAB_00afdb4c:
          plVar13 = local_120;
          plVar19 = (long *)local_118._0_8_;
          if ((char)local_120[0x1d] != '\0') {
                    /* try { // try from 00afdb64 to 00afdb7b has its CatchHandler @ 00afe0d8 */
            lVar17 = (**(code **)(*(long *)local_120[3] + 0x20))();
            plVar19 = (long *)local_118._0_8_;
            if (lVar17 != 0) {
              iVar7 = (**(code **)(*(long *)plVar13[3] + 0x18))();
              plVar19 = (long *)local_118._0_8_;
              if (((iVar7 == 5) && (*(int *)(*plVar13 + 0x18) == 0)) &&
                 (uVar11 = plVar13[2],
                 (long)uVar11 <=
                 lVar21 * 1000 + (long)(((int)lVar16 + (int)lVar21 * -1000000000) / 1000000))) {
                local_78 = (char *)CONCAT44(local_78._4_4_,(int)uVar15);
                uStack_70 = uVar11;
                if ((int)local_128 == local_128._4_4_) {
                    /* try { // try from 00afdbb4 to 00afdbc3 has its CatchHandler @ 00afdf60 */
                  FUN_00aff7e4(&local_130,(long)(int)local_128,0,&local_78);
                  plVar19 = (long *)local_118._0_8_;
                }
                else {
                  (local_130 + (long)(int)local_128 * 2)[1] = uVar11;
                  local_130[(long)(int)local_128 * 2] = (long)local_78;
                  local_128 = (long *)CONCAT44(local_128._4_4_,(int)local_128 + 1);
                }
              }
            }
          }
          local_118._0_8_ = plVar19;
          if ((plVar19 != (long *)0x0) && (iVar7 = FUN_013a0a00(0xffffffff,plVar19 + 1), iVar7 == 1)
             ) {
                    /* try { // try from 00afdbe8 to 00afdbef has its CatchHandler @ 00afe018 */
            (**(code **)(*plVar19 + 0x10))(plVar19);
            iVar7 = FUN_013a0a00(0xffffffff,(long)plVar19 + 0xc);
            if (iVar7 == 1) {
              (**(code **)(*plVar19 + 8))(plVar19);
            }
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 != uVar3);
        uVar12 = SUB84(local_128,0);
      }
      local_118._0_4_ = uVar12;
                    /* try { // try from 00afdc58 to 00afdc67 has its CatchHandler @ 00afdfa8 */
      local_120 = local_130;
      FUN_00affc28(&local_120,&DAT_002ce244);
      if ((local_f0._4_4_ != (int)param_1[3]) && ((int)local_128 != 0)) {
        uVar15 = 0;
        do {
          lVar17 = *param_1;
          lVar16 = local_130[uVar15 * 2];
          local_1e0 = (undefined8 *)0x0;
          local_1d8 = (long *)0x0;
          plVar19 = (long *)(lVar17 + (long)(int)lVar16 * 0x10 + 8);
          lVar21 = *plVar19;
          if (lVar21 != 0) {
            iVar7 = *(int *)(lVar21 + 8);
            do {
              if (iVar7 == 0) goto LAB_00afdcfc;
              iVar6 = FUN_013a08c0(iVar7,iVar7 + 1,lVar21 + 8);
              bVar4 = iVar6 != iVar7;
              iVar7 = iVar6;
            } while (bVar4);
            local_1e0 = *(undefined8 **)(lVar17 + (long)(int)lVar16 * 0x10);
            local_1d8 = (long *)*plVar19;
          }
LAB_00afdcfc:
          uStack_70 = 0;
          local_78 = (char *)((long)&uStack_70 + 4);
                    /* try { // try from 00afdd00 to 00afdd2b has its CatchHandler @ 00afe100 */
          uVar8 = FUN_0108f990(0);
          FUN_01092b54(&local_120,
                       "/builds/master/acrobits/libsoftphone/shared/SubscriptionManager/SubscriptionManager.cpp"
                       ,0x22f00000057,&local_78,0,uVar8);
          FUN_0121c4d4(&local_78);
          plVar19 = local_120;
          if (local_120 == (long *)0x0) {
            puVar14 = local_1e0;
          }
          else {
            local_e0 = &DAT_0029b1fb;
            uStack_d8 = 3;
            uStack_98 = CONCAT44(uStack_d4,3);
            local_78 = (char *)0x0;
            uStack_70 = uStack_70 & 0xffffffff00000000;
            local_88 = (undefined *)0x0;
            uStack_80 = 0;
            local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00afdd5c to 00afde47 has its CatchHandler @ 00afe110 */
            FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
            plVar19 = plVar19 + 8;
            uStack_a8 = uStack_70;
            local_b0 = local_78;
            FUN_0117db64(plVar19,&local_b0);
            uStack_c8 = CONCAT44(uStack_7c,uStack_80);
            local_d0 = local_88;
            local_c0 = "Softphone::Subscription::Manager::subscriptionsChanged";
            local_b8 = 0x36;
            FUN_0117d7a0(plVar19,&local_c0,&local_d0);
            FUN_0117dc58(plVar19,&local_e0);
            plVar19 = local_120;
            local_e0 = &DAT_0029b1fb;
            uStack_d8 = 3;
            uStack_98 = CONCAT44(uStack_d4,3);
            local_78 = (char *)0x0;
            uStack_70 = uStack_70 & 0xffffffff00000000;
            local_88 = (undefined *)0x0;
            uStack_80 = 0;
            local_a0 = &DAT_0029b1fb;
            FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
            plVar19 = plVar19 + 8;
            uStack_a8 = uStack_70;
            local_b0 = local_78;
            FUN_0117db64(plVar19,&local_b0);
            uStack_c8 = CONCAT44(uStack_7c,uStack_80);
            local_d0 = local_88;
            local_c0 = "\nInitiating pending transaction.";
            local_b8 = 0x20;
            FUN_0117d7a0(plVar19,&local_c0,&local_d0);
            FUN_0117dc58(plVar19,&local_e0);
            puVar14 = local_1e0;
            uStack_70 = CONCAT44(uStack_70._4_4_,3);
            local_88 = &DAT_0029b1fb;
            uStack_80 = 3;
            local_78 = "Uri";
                    /* try { // try from 00afde68 to 00afde77 has its CatchHandler @ 00afe038 */
            FUN_008ad3f0(&local_120,&local_78,&local_88,local_1e0 + 5);
          }
          FUN_0109275c(&local_120);
                    /* try { // try from 00afde8c to 00afde9b has its CatchHandler @ 00afe0f8 */
          FUN_00e4b930(*puVar14);
          FUN_00afe43c(param_1,puVar14);
          plVar19 = local_1d8;
          if ((local_1d8 != (long *)0x0) &&
             (iVar7 = FUN_013a0a00(0xffffffff,local_1d8 + 1), iVar7 == 1)) {
                    /* try { // try from 00afdec0 to 00afdec7 has its CatchHandler @ 00afe014 */
            (**(code **)(*plVar19 + 0x10))(plVar19);
            iVar7 = FUN_013a0a00(0xffffffff,(long)plVar19 + 0xc);
            if (iVar7 == 1) {
              (**(code **)(*plVar19 + 8))(plVar19);
            }
          }
          iVar7 = local_f0._4_4_ + 1;
          local_f0 = CONCAT44(iVar7,(int)local_f0);
        } while ((iVar7 != (int)param_1[3]) &&
                (uVar15 = uVar15 + 1, uVar15 != ((ulong)local_128 & 0xffffffff)));
      }
      uVar3 = local_128._4_4_;
      lVar16 = (long)(int)local_128._4_4_;
      local_128 = (long *)((ulong)local_128._4_4_ << 0x20);
      if (uVar3 != 0) {
        memset(local_130,0,lVar16 << 4);
      }
      if (local_130 != (long *)0x0) {
        operator_delete__(local_130);
      }
    }
  }
  return;
}

