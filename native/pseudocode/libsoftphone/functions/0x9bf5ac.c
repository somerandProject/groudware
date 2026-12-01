// rea decompile_all
// name: FUN_009bf5ac
// address: 0x9bf5ac
// body: available
// range: 0x9bf5ac-0x9bfdbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009bf5ac(long *param_1,long param_2)

{
  char *pcVar1;
  short *psVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  long *plVar10;
  short *local_180;
  int local_178;
  char *local_170;
  undefined4 local_168;
  short *local_160;
  undefined4 local_158;
  char *local_150;
  undefined4 local_148;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  short *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  ulong uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *local_70;
  undefined8 uStack_68;
  
  iVar3 = *(int *)(param_2 + 0x70);
  psVar2 = (short *)&DAT_002bc31a;
  if (*(short **)(param_2 + 0x68) != (short *)0x0) {
    psVar2 = *(short **)(param_2 + 0x68);
  }
  if (iVar3 == 3) {
    if (*psVar2 != 0x3034 || (char)psVar2[1] != '1') {
      if ((*psVar2 == 0x3034 && (char)psVar2[1] == '0') ||
         (*psVar2 == 0x3134 && (char)psVar2[1] == '0')) {
        local_70 = (char *)((long)&uStack_68 + 4);
        uStack_68 = 0;
                    /* try { // try from 009bf7a4 to 009bf7cf has its CatchHandler @ 009bfe70 */
        uVar7 = FUN_0108f990(0);
        FUN_01092c1c(&local_100,
                     "/builds/master/acrobits/libsoftphone/shared/Communication/Office365Communicator.cpp"
                     ,0xed00000053,&local_70,0,uVar7);
        FUN_0121c4d4(&local_70);
        pcVar1 = local_100;
        if (local_100 != (char *)0x0) {
          local_70 = (char *)0x0;
          uStack_68 = uStack_68 & 0xffffffff00000000;
          uStack_c8 = 3;
          local_d0 = &DAT_0029b1fb;
          uStack_88 = CONCAT44(uStack_c4,3);
          local_80 = (undefined *)0x0;
          uStack_78 = 0;
          local_90 = &DAT_0029b1fb;
                    /* try { // try from 009bf80c to 009bf86f has its CatchHandler @ 009bfe7c */
          FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
          pcVar1 = pcVar1 + 0x40;
          uStack_98 = uStack_68;
          local_a0 = local_70;
          FUN_0117db64(pcVar1,&local_a0);
          uStack_b8 = CONCAT44(uStack_74,uStack_78);
          local_a8 = 0x2f;
          local_b0 = "Got unsuccessful response - bad request or gone";
          local_c0 = local_80;
          FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
          FUN_0117dc58(pcVar1,&local_d0);
                    /* try { // try from 009bf878 to 009bf8b7 has its CatchHandler @ 009bfe68 */
          (**(code **)(*param_1 + 0x68))(&local_90,param_1);
          local_80 = &DAT_0029b1fb;
          uStack_68._0_4_ = 0xc;
          local_70 = "Communicator";
          uStack_78 = 3;
          uVar7 = FUN_008e22fc(&local_100,&local_70,&local_80,&local_90);
          local_158 = 3;
          local_148 = 0xb;
          local_150 = "Return code";
                    /* try { // try from 009bf8d4 to 009bf8df has its CatchHandler @ 009bfe00 */
          local_160 = psVar2;
          uVar7 = FUN_009bfeac(uVar7,&local_150,&local_160);
          local_80 = &DAT_0029b1fb;
          local_a0 = "Invalid deltaToken";
          uStack_98 = CONCAT44(uStack_98._4_4_,0x12);
          local_70 = "Probable cause";
          uStack_68._0_4_ = 0xe;
          uStack_78 = 3;
                    /* try { // try from 009bf914 to 009bf923 has its CatchHandler @ 009bfdfc */
          uVar7 = FUN_008e22fc(uVar7,&local_70,&local_80,&local_a0);
          local_80 = &DAT_0029b1fb;
          uStack_78 = 3;
          local_b0 = "Resetting memorized delta token - cloning again";
          local_a8 = 0x2f;
          local_70 = "Rectification method";
          uStack_68 = CONCAT44(uStack_68._4_4_,0x14);
                    /* try { // try from 009bf954 to 009bf963 has its CatchHandler @ 009bfdf8 */
          FUN_008e22fc(uVar7,&local_70,&local_80,&local_b0);
        }
        FUN_0109275c(&local_100);
        uVar7 = 1;
        goto LAB_009bfcb0;
      }
      goto LAB_009bf644;
    }
    local_70 = (char *)((long)&uStack_68 + 4);
    uStack_68 = 0;
                    /* try { // try from 009bf984 to 009bf9af has its CatchHandler @ 009bfe6c */
    uVar7 = FUN_0108f990(0);
    FUN_01092c1c(&local_100,
                 "/builds/master/acrobits/libsoftphone/shared/Communication/Office365Communicator.cpp"
                 ,0xd200000053,&local_70,0,uVar7);
    FUN_0121c4d4(&local_70);
    if (local_100 != (char *)0x0) {
      local_70 = (char *)0x0;
      uStack_68 = uStack_68 & 0xffffffff00000000;
      uStack_c8 = 3;
      local_d0 = &DAT_0029b1fb;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = (undefined *)0x0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
                    /* try { // try from 009bf9ec to 009bfa4f has its CatchHandler @ 009bfe78 */
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      pcVar1 = local_100 + 0x40;
      uStack_98 = uStack_68;
      local_a0 = local_70;
      FUN_0117db64(pcVar1,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = 0x28;
      local_b0 = "Got unsuccessful response - unauthorized";
      local_c0 = local_80;
      FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
      FUN_0117dc58(pcVar1,&local_d0);
                    /* try { // try from 009bfa58 to 009bfa97 has its CatchHandler @ 009bfe64 */
      (**(code **)(*param_1 + 0x68))(&local_90,param_1);
      local_80 = &DAT_0029b1fb;
      uStack_68._0_4_ = 0xc;
      local_70 = "Communicator";
      uStack_78 = 3;
      uVar7 = FUN_008e22fc(&local_100,&local_70,&local_80,&local_90);
      local_118 = 3;
      local_108 = 0xb;
      local_110 = "Return code";
                    /* try { // try from 009bfab4 to 009bfabf has its CatchHandler @ 009bfdf4 */
      local_120 = psVar2;
      uVar7 = FUN_009bfeac(uVar7,&local_110,&local_120);
      local_80 = &DAT_0029b1fb;
      local_a0 = "Invalid access token";
      uStack_98 = CONCAT44(uStack_98._4_4_,0x14);
      local_70 = "Probable cause";
      uStack_68._0_4_ = 0xe;
      uStack_78 = 3;
                    /* try { // try from 009bfaf4 to 009bfb03 has its CatchHandler @ 009bfdf0 */
      uVar7 = FUN_008e22fc(uVar7,&local_70,&local_80,&local_a0);
      local_a8 = 0x14;
      uStack_68 = CONCAT44(uStack_68._4_4_,0x14);
      local_80 = &DAT_0029b1fb;
      uStack_78 = 3;
      local_b0 = "Authenticating again";
      local_70 = "Rectification method";
                    /* try { // try from 009bfb2c to 009bfb3b has its CatchHandler @ 009bfdec */
      FUN_008e22fc(uVar7,&local_70,&local_80,&local_b0);
    }
    FUN_0109275c(&local_100);
    puVar8 = (undefined8 *)FUN_00b63c1c(param_2);
    local_100 = (char *)*puVar8;
    local_f8 = *(undefined4 *)(puVar8 + 1);
    local_70 = (char *)0x0;
    uStack_68 = 0;
                    /* try { // try from 009bfb60 to 009bfb6b has its CatchHandler @ 009bfe1c */
    FUN_0076ca50(&local_70,&local_100);
    local_f8 = 5;
    local_100 = "error";
                    /* try { // try from 009bfb80 to 009bfb8b has its CatchHandler @ 009bfe08 */
    iVar5 = FUN_0070c664(&local_70,&local_100);
    pcVar1 = local_70;
    if ((iVar5 != (int)uStack_68) && (*(int *)(local_70 + (long)iVar5 * 0x28 + 0x10) == 3)) {
      local_f8 = 4;
      local_100 = "code";
                    /* try { // try from 009bfbd4 to 009bfbdb has its CatchHandler @ 009bfde8 */
      iVar6 = FUN_0070c664(local_70 + (long)iVar5 * 0x28 + 0x18,&local_100);
      lVar9 = *(long *)(pcVar1 + (long)iVar5 * 0x28 + 0x18) + (long)iVar6 * 0x28;
      if ((iVar6 != *(int *)(pcVar1 + (long)iVar5 * 0x28 + 0x20)) &&
         ((*(int *)(lVar9 + 0x10) == 1 && (*(int *)(lVar9 + 0x20) == 0x22)))) {
        plVar10 = (long *)&DAT_002bc31a;
        if (*(long **)(lVar9 + 0x18) != (long *)0x0) {
          plVar10 = *(long **)(lVar9 + 0x18);
        }
        if (((*plVar10 == 0x617a696e6167724f && plVar10[1] == 0x6d6f72466e6f6974) &&
            (plVar10[2] == 0x7547746e616e6554 && plVar10[3] == 0x756f46746f4e6469)) &&
            (short)plVar10[4] == 0x646e) {
                    /* try { // try from 009bfd30 to 009bfd33 has its CatchHandler @ 009bfde4 */
          (**(code **)(*(long *)param_1[1] + 0x18))();
          plVar10 = (long *)param_1[1];
          local_100 = "";
          local_f8 = 0;
                    /* try { // try from 009bfd40 to 009bfd4b has its CatchHandler @ 009bfde0 */
          FUN_0121c414(auStack_130,&local_100);
                    /* try { // try from 009bfd54 to 009bfd5f has its CatchHandler @ 009bfdd0 */
          (**(code **)(*plVar10 + 0x28))(plVar10,auStack_130);
          FUN_0121c4d4(auStack_130);
          plVar10 = (long *)param_1[1];
          local_100 = "";
          local_f8 = 0;
                    /* try { // try from 009bfd74 to 009bfd7f has its CatchHandler @ 009bfdcc */
          FUN_0121c414(auStack_140,&local_100);
                    /* try { // try from 009bfd88 to 009bfd93 has its CatchHandler @ 009bfdbc */
          (**(code **)(*plVar10 + 0x30))(plVar10,auStack_140);
          FUN_0121c4d4(auStack_140);
                    /* try { // try from 009bfda4 to 009bfdaf has its CatchHandler @ 009bfde4 */
          (**(code **)(*param_1 + 0x50))(param_1,1);
          FUN_006772d4(&local_70);
          return;
        }
      }
    }
                    /* try { // try from 009bfca0 to 009bfca3 has its CatchHandler @ 009bfe04 */
    FUN_009a0f2c(param_1[1]);
    FUN_006772d4(&local_70);
  }
  else {
LAB_009bf644:
    local_70 = (char *)((long)&uStack_68 + 4);
    uStack_68 = 0;
                    /* try { // try from 009bf650 to 009bf67b has its CatchHandler @ 009bfe84 */
    uVar7 = FUN_0108f990(0);
    FUN_01092c1c(&local_100,
                 "/builds/master/acrobits/libsoftphone/shared/Communication/Office365Communicator.cpp"
                 ,0xf700000053,&local_70,0,uVar7);
    FUN_0121c4d4(&local_70);
    pcVar1 = local_100;
    if (local_100 != (char *)0x0) {
      local_70 = (char *)0x0;
      uStack_68 = uStack_68 & 0xffffffff00000000;
      uStack_c8 = 3;
      local_d0 = &DAT_0029b1fb;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = (undefined *)0x0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
                    /* try { // try from 009bf6b8 to 009bf71b has its CatchHandler @ 009bfe98 */
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      pcVar1 = pcVar1 + 0x40;
      uStack_98 = uStack_68;
      local_a0 = local_70;
      FUN_0117db64(pcVar1,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = 0x19;
      local_b0 = "Got unsuccessful response";
      local_c0 = local_80;
      FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
      FUN_0117dc58(pcVar1,&local_d0);
                    /* try { // try from 009bf724 to 009bf763 has its CatchHandler @ 009bfe80 */
      (**(code **)(*param_1 + 0x68))(&local_90,param_1);
      local_80 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_68._4_4_,0xc);
      local_70 = "Communicator";
      uStack_78 = 3;
      uVar7 = FUN_008e22fc(&local_100,&local_70,&local_80,&local_90);
      local_168 = 0xb;
      local_170 = "Return code";
                    /* try { // try from 009bf780 to 009bf78b has its CatchHandler @ 009bfe74 */
      local_180 = psVar2;
      local_178 = iVar3;
      FUN_009bfeac(uVar7,&local_170,&local_180);
    }
    FUN_0109275c(&local_100);
  }
  uVar7 = 0;
LAB_009bfcb0:
  (**(code **)(*param_1 + 0x50))(param_1,uVar7);
  if (iVar3 == 3) {
    bVar4 = *psVar2 == 0x3034 && (char)psVar2[1] == '1';
  }
  else {
    bVar4 = false;
  }
  (**(code **)(*(long *)param_1[2] + 0x10))((long *)param_1[2],bVar4);
  return;
}

