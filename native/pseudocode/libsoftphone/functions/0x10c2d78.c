// rea decompile_all
// name: FUN_010c2d78
// address: 0x10c2d78
// body: available
// range: 0x10c2d78-0x10c3d83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010c2d78(long param_1,long *param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  undefined4 uVar9;
  long lVar10;
  long lVar11;
  void *pvVar12;
  void *local_1f0;
  long local_1e8;
  undefined **local_1e0;
  long lStack_1d8;
  undefined1 *local_1d0;
  undefined8 uStack_1c8;
  undefined4 local_1c0;
  undefined3 uStack_1bc;
  undefined ***local_1b8;
  long *local_1b0;
  undefined **local_1a8;
  long lStack_1a0;
  undefined1 *local_198;
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined3 uStack_184;
  undefined ***local_180;
  long *local_178;
  long *local_170;
  undefined **local_168;
  long lStack_160;
  code *local_158;
  undefined8 uStack_150;
  undefined4 local_148;
  undefined3 uStack_144;
  undefined ***local_140;
  void *local_138;
  long local_130;
  long local_128;
  long local_120;
  long local_118;
  long local_110;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  long *local_f8;
  undefined4 local_f0;
  long local_c8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined8 uStack_58;
  
  local_c8 = 0;
  if (*(int *)(*param_2 + 0xc0) == 0) {
                    /* try { // try from 010c2db0 to 010c2dbb has its CatchHandler @ 010c3e28 */
    FUN_010c3f28(&local_f8,param_1,*param_2 + 0x28);
    plVar6 = local_f8;
    local_f8 = (long *)0x0;
    FUN_010d351c(&local_c8,plVar6);
    FUN_010c41c0(&local_f8);
    if (local_c8 == 0) {
      *(undefined4 *)(*param_2 + 0xc0) = 3;
    }
  }
  local_60 = (char *)((long)&uStack_58 + 4);
  uStack_58._0_4_ = 0;
  uStack_58._4_4_ = 0;
                    /* try { // try from 010c2df4 to 010c2e1f has its CatchHandler @ 010c3ef8 */
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(&local_f8,"/builds/master/acrobits/ali/src/ali_net_dns.cpp",0x4ae0000002f,&local_60,0
               ,uVar4);
  FUN_0121c4d4(&local_60);
  plVar6 = local_f8;
  if (local_f8 != (long *)0x0) {
    local_60 = (char *)0x0;
    uStack_58 = (ulong)uStack_58._4_4_ << 0x20;
    uStack_b8 = 3;
    local_c0 = &DAT_0029b1fb;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = (undefined *)0x0;
    uStack_68 = 0;
    local_80 = "%{}";
                    /* try { // try from 010c2e5c to 010c2ebf has its CatchHandler @ 010c3f0c */
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    plVar6 = plVar6 + 8;
    uStack_88 = uStack_58;
    local_90 = local_60;
    FUN_0117db64(plVar6,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x2f;
    local_a0 = "ali::network::dns::client::transaction_complete";
    local_b0 = local_70;
    FUN_0117d7a0(plVar6,&local_a0,&local_b0);
    FUN_0117dc58(plVar6,&local_c0);
    local_70 = &DAT_0029b1fb;
    local_60 = "Query Name";
    uStack_58._0_4_ = 10;
    uStack_68 = 3;
                    /* try { // try from 010c2ee8 to 010c2ef7 has its CatchHandler @ 010c3ed0 */
    uVar4 = FUN_00a01164(&local_f8,&local_60,&local_70,*param_2 + 8);
    FUN_010bc52c(&local_80,*param_2 + 0x10);
    uStack_58._0_4_ = 10;
    local_70 = &DAT_0029b1fb;
    uStack_68 = 3;
    local_60 = "Query Type";
                    /* try { // try from 010c2f24 to 010c2f37 has its CatchHandler @ 010c3ecc */
    uVar4 = FUN_008bcf9c(uVar4,&local_60,&local_70,&local_80);
    local_90 = (char *)((long)&uStack_88 + 4);
    uStack_88 = 0;
                    /* try { // try from 010c2f50 to 010c2f57 has its CatchHandler @ 010c3ebc */
    FUN_010a4efc(*param_2 + 0x78,&local_90);
    local_70 = &DAT_0029b1fb;
    uStack_58._0_4_ = 0x15;
    local_60 = "Responding Nameserver";
    uStack_68 = 3;
                    /* try { // try from 010c2f78 to 010c2f8b has its CatchHandler @ 010c3eb8 */
    uVar4 = FUN_008ad3f0(uVar4,&local_60,&local_70,&local_90);
    uVar1 = *(uint *)(*param_2 + 0xc0);
    if (uVar1 < 5) {
      local_a0 = (&PTR_s_Success_013f3908)[(int)uVar1];
      local_98 = *(undefined4 *)(&DAT_003199ac + (long)(int)uVar1 * 4);
    }
    else {
      local_98 = 3;
      local_a0 = "!!!";
    }
    local_70 = &DAT_0029b1fb;
    uStack_68 = 3;
    uStack_58._0_4_ = 6;
    local_60 = "Result";
                    /* try { // try from 010c2fec to 010c2ffb has its CatchHandler @ 010c3eb4 */
    FUN_008bcf9c(uVar4,&local_60,&local_70,&local_a0);
    FUN_0121c4d4(&local_90);
    if (local_c8 != 0) {
      local_70 = &DAT_0029b1fb;
      uStack_58._0_4_ = 2;
      local_60 = "Id";
      uStack_68 = 3;
                    /* try { // try from 010c3030 to 010c303f has its CatchHandler @ 010c3e58 */
      uVar4 = FUN_008e24ac(&local_f8,&local_60,&local_70,local_c8 + 0x10);
      local_70 = &DAT_0029b1fb;
      uStack_68 = 3;
      local_60 = "Type";
      bVar2 = *(char *)(local_c8 + 0x14) != '\0';
      local_80 = "Answer";
      if (bVar2) {
        local_80 = "Query";
      }
      uVar9 = 5;
      if (!bVar2) {
        uVar9 = 6;
      }
      uStack_58._0_4_ = 4;
      uStack_78 = CONCAT44(uStack_78._4_4_,uVar9);
                    /* try { // try from 010c308c to 010c309b has its CatchHandler @ 010c3e54 */
      uVar4 = FUN_008e22fc(uVar4,&local_60,&local_70,&local_80);
      local_70 = &DAT_0029b1fb;
      local_60 = "Opcode";
      uStack_58._0_4_ = 6;
      uStack_68 = 3;
                    /* try { // try from 010c30c4 to 010c30cf has its CatchHandler @ 010c3e50 */
      uVar4 = FUN_008e24ac(uVar4,&local_60,&local_70,local_c8 + 0x18);
      uStack_58._0_4_ = 0x17;
      local_70 = &DAT_0029b1fb;
      bVar2 = *(char *)(local_c8 + 0x1c) != '\0';
      uVar9 = 2;
      if (bVar2) {
        uVar9 = 3;
      }
      uStack_68 = 3;
      local_60 = "Is Authoritative Answer";
      local_90 = "No";
      if (bVar2) {
        local_90 = "Yes";
      }
      uStack_88 = CONCAT44(uStack_88._4_4_,uVar9);
                    /* try { // try from 010c311c to 010c312b has its CatchHandler @ 010c3e4c */
      uVar4 = FUN_008e22fc(uVar4,&local_60,&local_70,&local_90);
      local_70 = &DAT_0029b1fb;
      local_60 = "Is Truncated";
      uStack_58._0_4_ = 0xc;
      bVar2 = *(char *)(local_c8 + 0x1d) != '\0';
      uStack_68 = 3;
      local_a0 = "No";
      if (bVar2) {
        local_a0 = "Yes";
      }
      local_98 = 2;
      if (bVar2) {
        local_98 = 3;
      }
                    /* try { // try from 010c3168 to 010c3177 has its CatchHandler @ 010c3e48 */
      uVar4 = FUN_008e22fc(uVar4,&local_60,&local_70,&local_a0);
      local_70 = &DAT_0029b1fb;
      uStack_68 = 3;
      local_60 = "Is Recursion Desired";
      uStack_58._0_4_ = 0x14;
      bVar2 = *(char *)(local_c8 + 0x1e) != '\0';
      local_b0 = &DAT_0027c07d;
      if (bVar2) {
        local_b0 = &DAT_00275f42;
      }
      uVar9 = 2;
      if (bVar2) {
        uVar9 = 3;
      }
      uStack_a8 = CONCAT44(uStack_a8._4_4_,uVar9);
                    /* try { // try from 010c31b4 to 010c31c3 has its CatchHandler @ 010c3e44 */
      uVar4 = FUN_008e22fc(uVar4,&local_60,&local_70,&local_b0);
      local_70 = &DAT_0029b1fb;
      local_60 = "Is Recursion Available";
      uStack_58._0_4_ = 0x16;
      bVar2 = *(char *)(local_c8 + 0x1f) != '\0';
      local_c0 = &DAT_0027c07d;
      if (bVar2) {
        local_c0 = &DAT_00275f42;
      }
      uStack_b8 = 2;
      if (bVar2) {
        uStack_b8 = 3;
      }
      uStack_68 = 3;
                    /* try { // try from 010c3200 to 010c320f has its CatchHandler @ 010c3e40 */
      uVar4 = FUN_008e22fc(uVar4,&local_60,&local_70,&local_c0);
      local_70 = &DAT_0029b1fb;
      uStack_68 = 3;
      local_60 = "Response Code";
      uStack_58._0_4_ = 0xd;
                    /* try { // try from 010c3234 to 010c323f has its CatchHandler @ 010c3e3c */
      uVar4 = FUN_008e24ac(uVar4,&local_60,&local_70,local_c8 + 0x20);
      local_70 = &DAT_0029b1fb;
      local_60 = "Query Count";
      uStack_58._0_4_ = 0xb;
      local_170 = (long *)CONCAT44(local_170._4_4_,*(undefined4 *)(local_c8 + 0x30));
      uStack_68 = 3;
                    /* try { // try from 010c326c to 010c327b has its CatchHandler @ 010c3e38 */
      uVar4 = FUN_008e24ac(uVar4,&local_60,&local_70,&local_170);
      local_70 = &DAT_0029b1fb;
      local_fc = *(undefined4 *)(local_c8 + 0x40);
      uStack_68 = 3;
      local_60 = "Answer Count";
      uStack_58._0_4_ = 0xc;
                    /* try { // try from 010c32a4 to 010c32b3 has its CatchHandler @ 010c3e34 */
      uVar4 = FUN_008e24ac(uVar4,&local_60,&local_70,&local_fc);
      local_70 = &DAT_0029b1fb;
      local_100 = *(undefined4 *)(local_c8 + 0x50);
      local_60 = "Authority Count";
      uStack_58._0_4_ = 0xf;
      uStack_68 = 3;
                    /* try { // try from 010c32e0 to 010c32ef has its CatchHandler @ 010c3e30 */
      uVar4 = FUN_008e24ac(uVar4,&local_60,&local_70,&local_100);
      local_70 = &DAT_0029b1fb;
      local_104 = *(undefined4 *)(local_c8 + 0x60);
      uStack_68 = 3;
      local_60 = "Additional Count";
      uStack_58._0_4_ = 0x10;
                    /* try { // try from 010c3318 to 010c3327 has its CatchHandler @ 010c3e2c */
      FUN_008e24ac(uVar4,&local_60,&local_70,&local_104);
    }
  }
  uVar5 = FUN_0109275c(&local_f8);
  lVar7 = *param_2;
  iVar3 = *(int *)(lVar7 + 0xc0);
  if (iVar3 == 0) {
                    /* try { // try from 010c3358 to 010c3373 has its CatchHandler @ 010c3ed4 */
    uVar5 = FUN_010c4278(uVar5,lVar7,local_c8);
    if ((uVar5 & 1) == 0) {
      lVar7 = *param_2;
      iVar3 = *(int *)(lVar7 + 0xc0);
      goto joined_r0x010c3368;
    }
    goto LAB_010c347c;
  }
joined_r0x010c3368:
  if (iVar3 == 0) {
    uVar5 = FUN_010c46b0(uVar5,lVar7,local_c8);
    if ((uVar5 & 1) == 0) {
      lVar7 = *param_2;
      goto LAB_010c337c;
    }
    goto LAB_010c347c;
  }
  if ((iVar3 == 4) && (*(int *)(lVar7 + 0x50) != 0)) goto LAB_010c347c;
LAB_010c337c:
  lVar10 = local_c8;
  switch(*(undefined4 *)(lVar7 + 0x10)) {
  case 1:
    local_c8 = 0;
    local_110 = lVar10;
                    /* try { // try from 010c33b0 to 010c33bb has its CatchHandler @ 010c3dd4 */
    uVar5 = FUN_010c5530(param_1,lVar7,&local_110);
    FUN_010c41c0(&local_110);
    break;
  default:
    goto switchD_010c33a0_caseD_2;
  case 0xf:
    local_c8 = 0;
    local_128 = lVar10;
                    /* try { // try from 010c33dc to 010c33e7 has its CatchHandler @ 010c3dc4 */
    uVar5 = FUN_010c68d4(param_1,lVar7,&local_128);
    FUN_010c41c0(&local_128);
    goto joined_r0x010c3420;
  case 0x1c:
    local_c8 = 0;
    local_118 = lVar10;
                    /* try { // try from 010c3408 to 010c3413 has its CatchHandler @ 010c3db4 */
    uVar5 = FUN_010c5984(param_1,lVar7,&local_118);
    FUN_010c41c0(&local_118);
joined_r0x010c3420:
    if ((uVar5 & 1) != 0) goto switchD_010c33a0_caseD_2;
    goto LAB_010c347c;
  case 0x21:
    local_c8 = 0;
    local_120 = lVar10;
                    /* try { // try from 010c3434 to 010c343f has its CatchHandler @ 010c3da4 */
    uVar5 = FUN_010c5dd8(param_1,lVar7,&local_120);
    FUN_010c41c0(&local_120);
    break;
  case 0x23:
    local_c8 = 0;
    local_130 = lVar10;
                    /* try { // try from 010c3460 to 010c346b has its CatchHandler @ 010c3d94 */
    uVar5 = FUN_010c70f0(param_1,lVar7,&local_130);
    FUN_010c41c0(&local_130);
  }
  if ((uVar5 & 1) == 0) {
LAB_010c347c:
    lVar7 = *param_2;
    if (*(int *)(lVar7 + 0xc0) == 4) {
      if (*(int *)(lVar7 + 0x40) != 0) {
        iVar3 = *(int *)(lVar7 + 0x40) + -1;
        lVar10 = *(long *)(lVar7 + 0x38) + (long)iVar3 * 0x38;
        *(int *)(lVar7 + 0x40) = iVar3;
        FUN_0121c4d4(lVar10 + 0x28);
        FUN_0121c4d4(lVar10);
        for (; iVar3 != 0; iVar3 = iVar3 + -1) {
          lVar10 = (long)*(int *)(lVar7 + 0x40) + -1;
          lVar11 = *(long *)(lVar7 + 0x38) + lVar10 * 0x38;
          *(int *)(lVar7 + 0x40) = (int)lVar10;
          FUN_0121c4d4(lVar11 + 0x28);
          FUN_0121c4d4(lVar11);
        }
      }
      lVar7 = *param_2;
      *(undefined4 *)(lVar7 + 0xc0) = 0;
    }
    if (*(int *)(lVar7 + 0x40) == 0) {
                    /* try { // try from 010c3760 to 010c3767 has its CatchHandler @ 010c3e18 */
      plVar6 = operator_new(0x10);
      *plVar6 = (long)&DAT_003217e4;
      plVar6[1] = 0;
      plVar8 = (long *)**(undefined8 **)(lVar7 + 0x48);
      local_f0 = *(undefined4 *)(*(undefined8 **)(lVar7 + 0x48) + 1);
      local_f8 = (long *)&DAT_002bc31a;
      if (plVar8 != (long *)0x0) {
        local_f8 = plVar8;
      }
                    /* try { // try from 010c37a4 to 010c37ab has its CatchHandler @ 010c3e10 */
      local_170 = plVar6;
      lVar7 = FUN_0121b4a8(&local_f8);
      lVar10 = *plVar6;
      *plVar6 = lVar7;
      if (*(int *)(lVar10 + -4) != 0) {
        pvVar12 = (void *)(lVar10 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
        if (iVar3 == 1) {
          operator_delete__(pvVar12);
        }
      }
      plVar6 = local_170;
      local_170[1] = *param_2;
                    /* try { // try from 010c37e8 to 010c37ef has its CatchHandler @ 010c3e08 */
      local_178 = operator_new(0x10);
      lVar7 = *plVar6;
      if (*(int *)(lVar7 + -4) != 0) {
        FUN_013a0a00(1,lVar7 + -8);
      }
      *local_178 = lVar7;
      plVar8 = *(long **)(param_1 + 0xf0);
      uStack_184 = 0;
      uStack_188 = 0;
      local_178[1] = plVar6[1];
      local_1a8 = &PTR_LAB_013f37d0;
      local_180 = &local_1a8;
      local_198 = &LAB_010c7b80;
      uStack_190 = 0;
      lStack_1a0 = param_1;
                    /* try { // try from 010c384c to 010c3867 has its CatchHandler @ 010c3e9c */
      uVar4 = (**(code **)(*plVar8 + 0x10))();
      FUN_010af020(&local_f8,uVar4,param_1,&local_178,&local_1a8,uVar4);
      plVar6 = *(long **)(*param_2 + 0xb0);
      *(long **)(*param_2 + 0xb0) = local_f8;
      if ((plVar6 != local_f8) && (plVar6 != (long *)0x0)) {
        (**(code **)(*plVar6 + 8))();
      }
      if (local_180 != (undefined ***)0x0) {
                    /* try { // try from 010c38a0 to 010c38a7 has its CatchHandler @ 010c3e04 */
        (*(code *)(*local_180)[3])(local_180,&local_1a8);
        local_180 = (undefined ***)0x0;
      }
      plVar6 = local_178;
      if (local_178 != (long *)0x0) {
        if (*(int *)(*local_178 + -4) != 0) {
          pvVar12 = (void *)(*local_178 + -8);
          iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
          if (iVar3 == 1) {
            operator_delete__(pvVar12);
          }
        }
        operator_delete(plVar6);
      }
      local_1b0 = local_170;
      local_178 = (long *)0xffffffffffffffff;
      local_170 = (long *)0x0;
      local_1c0 = 0;
      uStack_1bc = 0;
      local_1d0 = &LAB_010c7e54;
      uStack_1c8 = 0;
      local_1e0 = &PTR_LAB_013f3810;
      local_1b8 = &local_1e0;
      lStack_1d8 = param_1;
                    /* try { // try from 010c3928 to 010c3943 has its CatchHandler @ 010c3e84 */
      uVar4 = (**(code **)(**(long **)(param_1 + 0xf0) + 0x10))();
      FUN_010af67c(&local_f8,uVar4,param_1,&local_1b0,&local_1e0,uVar4);
      plVar6 = *(long **)(*param_2 + 0xb8);
      *(long **)(*param_2 + 0xb8) = local_f8;
      if ((plVar6 != local_f8) && (plVar6 != (long *)0x0)) {
        (**(code **)(*plVar6 + 8))();
      }
      if (local_1b8 != (undefined ***)0x0) {
                    /* try { // try from 010c397c to 010c3983 has its CatchHandler @ 010c3e00 */
        (*(code *)(*local_1b8)[3])(local_1b8,&local_1e0);
        local_1b8 = (undefined ***)0x0;
      }
      plVar6 = local_1b0;
      if (local_1b0 != (long *)0x0) {
        if (*(int *)(*local_1b0 + -4) != 0) {
          pvVar12 = (void *)(*local_1b0 + -8);
          iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
          if (iVar3 == 1) {
            operator_delete__(pvVar12);
          }
        }
        operator_delete(plVar6);
      }
      lVar7 = *param_2;
      local_1b0 = (long *)0xffffffffffffffff;
      if ((*(long *)(lVar7 + 0xb0) == 0) && (*(long *)(lVar7 + 0xb8) == 0)) {
        *(undefined4 *)(lVar7 + 0x30) = 0;
        if (*(int *)(lVar7 + 0x50) != 0) {
          iVar3 = *(int *)(lVar7 + 0x50) + -1;
          *(int *)(lVar7 + 0x50) = iVar3;
          FUN_0121c4d4(*(long *)(lVar7 + 0x48) + (long)iVar3 * 0x10);
          for (; iVar3 != 0; iVar3 = iVar3 + -1) {
            lVar10 = (long)*(int *)(lVar7 + 0x50) + -1;
            *(int *)(lVar7 + 0x50) = (int)lVar10;
            FUN_0121c4d4(*(long *)(lVar7 + 0x48) + lVar10 * 0x10);
          }
        }
        local_1f0 = (void *)*param_2;
        *(undefined4 *)((long)local_1f0 + 0xc0) = 4;
        *param_2 = 0;
                    /* try { // try from 010c3d4c to 010c3d57 has its CatchHandler @ 010c3d84 */
        FUN_010c2d78(param_1,&local_1f0);
        pvVar12 = local_1f0;
        if (local_1f0 != (void *)0x0) {
          FUN_010cdbe4(local_1f0);
          operator_delete(pvVar12);
        }
        local_1f0 = (void *)0xffffffffffffffff;
        plVar6 = local_170;
      }
      else {
        local_60 = (char *)((long)&uStack_58 + 4);
        uStack_58._0_4_ = 0;
        uStack_58._4_4_ = 0;
                    /* try { // try from 010c39ec to 010c3a17 has its CatchHandler @ 010c3e74 */
        uVar4 = FUN_0108f990(0);
        FUN_01092b54(&local_f8,"/builds/master/acrobits/ali/src/ali_net_dns.cpp",0x5150000002f,
                     &local_60,0,uVar4);
        FUN_0121c4d4(&local_60);
        plVar6 = local_f8;
        if (local_f8 != (long *)0x0) {
          local_60 = (char *)0x0;
          uStack_58 = (ulong)uStack_58._4_4_ << 0x20;
          uStack_b8 = 3;
          local_c0 = &DAT_0029b1fb;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = "%{}";
                    /* try { // try from 010c3a54 to 010c3b43 has its CatchHandler @ 010c3ee0 */
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          plVar6 = plVar6 + 8;
          uStack_88 = uStack_58;
          local_90 = local_60;
          FUN_0117db64(plVar6,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x2f;
          local_a0 = "ali::network::dns::client::transaction_complete";
          local_b0 = local_70;
          FUN_0117d7a0(plVar6,&local_a0,&local_b0);
          FUN_0117dc58(plVar6,&local_c0);
          plVar6 = local_f8;
          local_c0 = &DAT_0029b1fb;
          local_60 = (char *)0x0;
          uStack_58 = uStack_58 & 0xffffffff00000000;
          uStack_b8 = 3;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = "%{}";
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          plVar6 = plVar6 + 8;
          uStack_88 = uStack_58;
          local_90 = local_60;
          FUN_0117db64(plVar6,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x41;
          local_a0 = "\nPutting transaction on hold while resolving a nameserver\'s name.";
          local_b0 = local_70;
          FUN_0117d7a0(plVar6,&local_a0,&local_b0);
          FUN_0117dc58(plVar6,&local_c0);
          local_70 = &DAT_0029b1fb;
          local_60 = "Query Name";
          uStack_58._0_4_ = 10;
          uStack_68 = 3;
                    /* try { // try from 010c3b6c to 010c3b7b has its CatchHandler @ 010c3dfc */
          uVar4 = FUN_00a01164(&local_f8,&local_60,&local_70,*param_2 + 8);
          FUN_010bc52c(&local_80,*param_2 + 0x10);
          uStack_58._0_4_ = 10;
          local_70 = &DAT_0029b1fb;
          uStack_68 = 3;
          local_60 = "Query Type";
                    /* try { // try from 010c3ba8 to 010c3bbb has its CatchHandler @ 010c3df8 */
          uVar4 = FUN_008bcf9c(uVar4,&local_60,&local_70,&local_80);
          local_70 = &DAT_0029b1fb;
          local_60 = "Nameserver Name";
          uStack_58._0_4_ = 0xf;
          uStack_68 = 3;
                    /* try { // try from 010c3be4 to 010c3bef has its CatchHandler @ 010c3df4 */
          FUN_008ad3f0(uVar4,&local_60,&local_70,*(undefined8 *)(*param_2 + 0x48));
        }
        FUN_0109275c(&local_f8);
        lVar10 = *param_2;
        lVar7 = *(long *)(lVar10 + 0x48);
        uVar1 = *(int *)(lVar10 + 0x50) - 1;
        uVar5 = (ulong)uVar1;
        if (uVar1 == 0) {
          iVar3 = 0;
        }
        else {
          do {
            FUN_0121cd54(lVar7,lVar7 + 0x10,0,0x7fffffff);
            uVar5 = uVar5 - 1;
            lVar7 = lVar7 + 0x10;
          } while (uVar5 != 0);
          lVar7 = *(long *)(lVar10 + 0x48);
          iVar3 = *(int *)(lVar10 + 0x50) + -1;
        }
        *(int *)(lVar10 + 0x50) = iVar3;
        FUN_0121c4d4(lVar7 + (long)iVar3 * 0x10);
        local_1e8 = *param_2;
        *param_2 = 0;
        iVar3 = *(int *)(param_1 + 0x100);
        if (iVar3 == *(int *)(param_1 + 0x104)) {
                    /* try { // try from 010c3c6c to 010c3c77 has its CatchHandler @ 010c3de4 */
          FUN_010d3984(param_1 + 0xf8,(long)iVar3,0,local_1e8,1);
        }
        else {
          *(long *)(*(long *)(param_1 + 0xf8) + (long)iVar3 * 8) = local_1e8;
          *(int *)(param_1 + 0x100) = iVar3 + 1;
        }
        local_1e8 = 0xffffffffffffffff;
        plVar6 = local_170;
      }
      local_170 = plVar6;
      if (plVar6 != (long *)0x0) {
        if (*(int *)(*plVar6 + -4) != 0) {
          pvVar12 = (void *)(*plVar6 + -8);
          iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
          if (iVar3 == 1) {
            operator_delete__(pvVar12);
          }
        }
        operator_delete(plVar6);
      }
    }
    else {
      local_60 = (char *)((long)&uStack_58 + 4);
      uStack_58._0_4_ = 0;
      uStack_58._4_4_ = 0;
                    /* try { // try from 010c3508 to 010c3533 has its CatchHandler @ 010c3edc */
      uVar4 = FUN_0108f990(0);
      FUN_01092b54(&local_f8,"/builds/master/acrobits/ali/src/ali_net_dns.cpp",0x4f40000002f,
                   &local_60,0,uVar4);
      FUN_0121c4d4(&local_60);
      plVar6 = local_f8;
      if (local_f8 != (long *)0x0) {
        local_60 = (char *)0x0;
        uStack_58 = (ulong)uStack_58._4_4_ << 0x20;
        uStack_b8 = 3;
        local_c0 = &DAT_0029b1fb;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = (undefined *)0x0;
        uStack_68 = 0;
        local_80 = "%{}";
                    /* try { // try from 010c3570 to 010c365f has its CatchHandler @ 010c3f08 */
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        plVar6 = plVar6 + 8;
        uStack_88 = uStack_58;
        local_90 = local_60;
        FUN_0117db64(plVar6,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x2f;
        local_a0 = "ali::network::dns::client::transaction_complete";
        local_b0 = local_70;
        FUN_0117d7a0(plVar6,&local_a0,&local_b0);
        FUN_0117dc58(plVar6,&local_c0);
        plVar6 = local_f8;
        local_c0 = &DAT_0029b1fb;
        local_60 = (char *)0x0;
        uStack_58 = uStack_58 & 0xffffffff00000000;
        uStack_b8 = 3;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = (undefined *)0x0;
        uStack_68 = 0;
        local_80 = "%{}";
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        plVar6 = plVar6 + 8;
        uStack_88 = uStack_58;
        local_90 = local_60;
        FUN_0117db64(plVar6,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x23;
        local_a0 = "\nResubmitting modified transaction.";
        local_b0 = local_70;
        FUN_0117d7a0(plVar6,&local_a0,&local_b0);
        FUN_0117dc58(plVar6,&local_c0);
        local_70 = &DAT_0029b1fb;
        local_60 = "Query Name";
        uStack_58._0_4_ = 10;
        uStack_68 = 3;
                    /* try { // try from 010c3688 to 010c3697 has its CatchHandler @ 010c3e24 */
        uVar4 = FUN_00a01164(&local_f8,&local_60,&local_70,*param_2 + 8);
        FUN_010bc52c(&local_80,*param_2 + 0x10);
        uStack_58._0_4_ = 10;
        local_70 = &DAT_0029b1fb;
        uStack_68 = 3;
        local_60 = "Query Type";
                    /* try { // try from 010c36c4 to 010c36d7 has its CatchHandler @ 010c3e20 */
        FUN_008bcf9c(uVar4,&local_60,&local_70,&local_80);
      }
      FUN_0109275c(&local_f8);
      uVar4 = *(undefined8 *)(param_1 + 0xf0);
      local_138 = (void *)*param_2;
      *param_2 = 0;
      local_168 = &PTR_FUN_013f3790;
      local_140 = &local_168;
      local_148 = 0;
      uStack_144 = 0;
      local_158 = FUN_010c2d78;
      uStack_150 = 0;
                    /* try { // try from 010c3714 to 010c371f has its CatchHandler @ 010c3e5c */
      lStack_160 = param_1;
      FUN_010c7a6c(uVar4,&local_138,&local_168);
      if (local_140 != (undefined ***)0x0) {
                    /* try { // try from 010c3730 to 010c3737 has its CatchHandler @ 010c3e1c */
        (*(code *)(*local_140)[3])(local_140,&local_168);
        local_140 = (undefined ***)0x0;
      }
      pvVar12 = local_138;
      if (local_138 != (void *)0x0) {
        FUN_010cdbe4(local_138);
        operator_delete(pvVar12);
      }
      local_138 = (void *)0xffffffffffffffff;
    }
  }
switchD_010c33a0_caseD_2:
  FUN_010c41c0(&local_c8);
  return;
}

