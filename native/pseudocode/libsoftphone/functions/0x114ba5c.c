// rea decompile_all
// name: FUN_0114ba5c
// address: 0x114ba5c
// body: available
// range: 0x114ba5c-0x114cf73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0114c5cc) */
/* WARNING: Removing unreachable block (ram,0x0114c5e4) */
/* WARNING: Removing unreachable block (ram,0x0114c108) */
/* WARNING: Removing unreachable block (ram,0x0114c120) */
/* WARNING: Removing unreachable block (ram,0x0114bf70) */
/* WARNING: Removing unreachable block (ram,0x0114bf88) */
/* WARNING: Removing unreachable block (ram,0x0114c0d8) */
/* WARNING: Removing unreachable block (ram,0x0114c0f4) */
/* WARNING: Removing unreachable block (ram,0x0114c100) */
/* WARNING: Removing unreachable block (ram,0x0114c264) */
/* WARNING: Removing unreachable block (ram,0x0114c27c) */
/* WARNING: Removing unreachable block (ram,0x0114c994) */
/* WARNING: Removing unreachable block (ram,0x0114c9ac) */

void FUN_0114ba5c(long param_1,long param_2,long param_3,undefined8 *param_4,long *param_5)

{
  undefined4 *__s2;
  int iVar1;
  undefined2 uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  undefined4 *puVar14;
  long lVar15;
  short *psVar16;
  char *pcVar17;
  int *piVar18;
  char *pcVar19;
  long lVar20;
  void *pvVar21;
  undefined8 uVar22;
  long *local_2a8;
  undefined4 *local_2a0;
  undefined4 local_298;
  char *local_290;
  undefined4 local_288;
  undefined *local_280;
  undefined4 local_278;
  char *local_270;
  undefined4 local_268;
  char *local_260;
  undefined4 local_258;
  long *local_250;
  char *local_248;
  undefined4 local_240;
  undefined *local_238;
  undefined4 local_230;
  char *local_228;
  undefined4 local_220;
  undefined *local_218;
  undefined4 local_210;
  char *local_208;
  undefined4 local_200;
  char *local_1f8;
  undefined4 local_1f0;
  undefined *local_1e8;
  undefined4 local_1e0;
  undefined *local_1d8;
  undefined4 local_1d0;
  char *local_1c8;
  undefined8 uStack_1c0;
  undefined4 local_1b8;
  undefined8 local_1b4;
  undefined8 uStack_1ac;
  undefined2 local_1a4;
  undefined1 *local_1a0;
  undefined8 uStack_198;
  char *local_190;
  char *pcStack_188;
  char *local_180;
  undefined4 local_178;
  char *local_170;
  char *apcStack_168 [2];
  undefined8 local_158;
  char *local_150;
  undefined8 local_148;
  undefined4 *local_140;
  undefined8 uStack_138;
  undefined4 *local_130;
  undefined4 local_128;
  undefined4 *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  undefined4 *local_e0;
  undefined4 local_d8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  char *local_c0;
  ulong uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  ulong uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined8 uStack_78;
  
  lVar13 = *(long *)(*(long *)(param_1 + 0x28) + 0x1c0);
  if ((((*(short *)((long)param_4 + 0x14) == 0) && (*(short *)((long)param_4 + 0x16) == 0)) &&
      (*(short *)(param_4 + 3) == 0)) &&
     (((*(short *)((long)param_4 + 0x1a) == 0 && (*(short *)((long)param_4 + 0x1c) == 0)) &&
      ((*(short *)((long)param_4 + 0x1e) == 0 &&
       ((*(short *)(param_4 + 4) == 0 && (*(short *)((long)param_4 + 0x22) == 0)))))))) {
    plVar6 = (long *)FUN_01159554(lVar13 + 0x10,param_4 + 2);
  }
  else {
    plVar6 = (long *)FUN_01159350(lVar13 + 0x20);
  }
  lVar7 = FUN_01236a90();
  lVar13 = (lVar7 - DAT_0149a2c8) / 1000000000;
  lVar13 = lVar13 * 1000 +
           (long)(((int)(lVar7 - DAT_0149a2c8) + (int)lVar13 * -1000000000) / 1000000);
  *plVar6 = lVar13;
  piVar18 = *(int **)*param_5;
  if ((piVar18[-1] == 7) && (*piVar18 == 0x75716552 && *(int *)((long)piVar18 + 3) == 0x74736575)) {
    local_f0 = "method";
    local_e8 = 6;
    lVar7 = FUN_008ad5b4((undefined8 *)*param_5 + 4,&local_f0);
    puVar14 = *(undefined4 **)(lVar7 + 8);
    local_e0 = &DAT_002bc31a;
    if (puVar14 != (undefined4 *)0x0) {
      local_e0 = puVar14;
    }
    local_d8 = puVar14[-1];
    FUN_01108468(plVar6 + 4,lVar13,&local_e0);
  }
  if (lVar13 < plVar6[1]) {
    local_80 = (char *)((long)&uStack_78 + 4);
    pcVar19 = *(char **)(*(long *)(param_1 + 0x28) + 0x160);
    uStack_78 = 0;
    local_1c8 = "";
    if (pcVar19 != (char *)0x0) {
      local_1c8 = pcVar19;
    }
                    /* try { // try from 0114bc70 to 0114bc9f has its CatchHandler @ 0114d138 */
    uStack_1c0._0_4_ = *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x168);
    FUN_0121d03c(&local_80,&local_1c8);
    uStack_1c0._0_4_ = 0x13;
    local_1c8 = "SipTransportChannel";
    FUN_0107199c(&local_80,&local_1c8,param_1);
                    /* try { // try from 0114bca0 to 0114bccb has its CatchHandler @ 0114d134 */
    uVar8 = FUN_0108f990(0);
    FUN_01092b54(&local_170,
                 "/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp",
                 0x19700000047,&local_80,0,uVar8);
    FUN_0121c4d4(&local_80);
    pcVar19 = local_170;
    if (local_170 != (char *)0x0) {
      local_1c8 = (char *)0x0;
      uStack_1c0 = (ulong)uStack_1c0._4_4_ << 0x20;
      uStack_c8 = 3;
      local_d0 = &DAT_0029b1fb;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = (char *)0x0;
      uStack_78 = uStack_78 & 0xffffffff00000000;
      local_90 = &DAT_0029b1fb;
                    /* try { // try from 0114bd08 to 0114bdff has its CatchHandler @ 0114d144 */
      FUN_0117da1c(&local_1c8,&local_80,&local_d0,&local_90);
      pcVar19 = pcVar19 + 0x40;
      uStack_98 = uStack_1c0;
      local_a0 = local_1c8;
      FUN_0117db64(pcVar19,&local_a0);
      local_a8 = 0x35;
      local_b0 = "ali::network::sip::layer::transport::channel::receive";
      uStack_b8 = uStack_78;
      local_c0 = local_80;
      FUN_0117d7a0(pcVar19,&local_b0,&local_c0);
      FUN_0117dc58(pcVar19,&local_d0);
      local_d0 = &DAT_0029b1fb;
      local_1c8 = (char *)0x0;
      uStack_1c0 = uStack_1c0 & 0xffffffff00000000;
      uStack_c8 = 3;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = (char *)0x0;
      uStack_78 = uStack_78 & 0xffffffff00000000;
      local_90 = &DAT_0029b1fb;
      FUN_0117da1c(&local_1c8,&local_80,&local_d0,&local_90);
      pcVar19 = local_170 + 0x40;
      uStack_98 = uStack_1c0;
      local_a0 = local_1c8;
      FUN_0117db64(pcVar19,&local_a0);
      local_a8 = 0x2f;
      local_b0 = "\nIgnoring message from a banned remote address.";
      uStack_b8 = uStack_78;
      local_c0 = local_80;
      FUN_0117d7a0(pcVar19,&local_b0,&local_c0);
      FUN_0117dc58(pcVar19,&local_d0);
      local_80 = "%{}";
      uStack_1c0._0_4_ = 0xe;
      local_1c8 = "Remote Address";
      uStack_78._0_4_ = 3;
                    /* try { // try from 0114be20 to 0114be33 has its CatchHandler @ 0114d04c */
      uVar8 = FUN_00a00e08(&local_170,&local_1c8,&local_80,param_4);
      local_80 = "%{}";
      uStack_1c0._0_4_ = 10;
      local_1c8 = "Ban Reason";
      uStack_78 = CONCAT44(uStack_78._4_4_,3);
                    /* try { // try from 0114be54 to 0114be5f has its CatchHandler @ 0114d048 */
      uVar8 = FUN_008ad3f0(uVar8,&local_1c8,&local_80,plVar6 + 2);
      local_f8 = 0xe;
      local_108 = 0xb;
      local_100 = "Ban Expires In";
      local_1c8 = (char *)(((plVar6[1] - lVar13) + 999) / 1000);
      local_110 = "%{} seconds";
                    /* try { // try from 0114beb4 to 0114bec3 has its CatchHandler @ 0114d044 */
      FUN_00ca7588(uVar8,&local_100,&local_110,&local_1c8);
    }
    FUN_0109275c(&local_170);
    return;
  }
  uVar9 = FUN_011455a8(*(undefined8 *)(param_1 + 0x30),param_4);
  if ((uVar9 & 1) != 0) {
    lVar13 = *param_5;
    local_170 = "";
    if ((char *)*param_4 != (char *)0x0) {
      local_170 = (char *)*param_4;
    }
    apcStack_168[0]._0_4_ = *(undefined4 *)(param_4 + 1);
    uVar8 = FUN_0121b4a8(&local_170);
    local_170 = "host-name";
    apcStack_168[0] = (char *)CONCAT44(apcStack_168[0]._4_4_,9);
                    /* try { // try from 0114bf24 to 0114bf2f has its CatchHandler @ 0114cff0 */
    lVar13 = FUN_008ad5b4(lVar13 + 0x20,&local_170);
    lVar7 = *(long *)(lVar13 + 8);
    *(undefined8 *)(lVar13 + 8) = uVar8;
    if (*(int *)(lVar7 + -4) != 0) {
      pvVar21 = (void *)(lVar7 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar21);
      if (iVar4 == 1) {
        operator_delete__(pvVar21);
      }
    }
  }
  local_118 = 0;
  lVar13 = *param_5;
  local_120 = &DAT_002bc31a;
  FUN_010bba50(&local_1c8,param_4,&local_120);
                    /* try { // try from 0114bfb8 to 0114bfbf has its CatchHandler @ 0114d0e4 */
  uVar8 = FUN_0121b69c(&local_1c8);
  lVar13 = lVar13 + 0x20;
  apcStack_168[0] = (char *)CONCAT44(apcStack_168[0]._4_4_,4);
  local_170 = "host";
                    /* try { // try from 0114bfdc to 0114bfe7 has its CatchHandler @ 0114d0dc */
  lVar7 = FUN_008ad5b4(lVar13,&local_170);
  lVar15 = *(long *)(lVar7 + 8);
  *(undefined8 *)(lVar7 + 8) = uVar8;
  if (*(int *)(lVar15 + -4) != 0) {
    pvVar21 = (void *)(lVar15 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar21);
    if (iVar4 == 1) {
      operator_delete__(pvVar21);
    }
  }
  uVar2 = *(undefined2 *)((long)param_4 + 0x24);
  local_170 = "port";
  apcStack_168[0]._0_4_ = 4;
                    /* try { // try from 0114c038 to 0114c04b has its CatchHandler @ 0114d0f8 */
  uVar8 = FUN_008ad5b4(lVar13,&local_170);
  FUN_0121e8a0(uVar8,uVar2);
  lVar7 = *(long *)(*(long *)(param_1 + 0x30) + 0x10);
  pcVar19 = *(char **)(lVar7 + 0x10);
  apcStack_168[0]._0_4_ = *(undefined4 *)(lVar7 + 0x18);
  local_170 = "";
  if (pcVar19 != (char *)0x0) {
    local_170 = pcVar19;
  }
                    /* try { // try from 0114c06c to 0114c073 has its CatchHandler @ 0114d0d8 */
  uVar8 = FUN_0121b4a8(&local_170);
  local_170 = "transport";
  apcStack_168[0] = (char *)CONCAT44(apcStack_168[0]._4_4_,9);
                    /* try { // try from 0114c08c to 0114c097 has its CatchHandler @ 0114d098 */
  lVar13 = FUN_008ad5b4(lVar13,&local_170);
  lVar7 = *(long *)(lVar13 + 8);
  *(undefined8 *)(lVar13 + 8) = uVar8;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar21 = (void *)(lVar7 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar21);
    if (iVar4 == 1) {
      operator_delete__(pvVar21);
    }
  }
  FUN_0121c4d4(&local_1c8);
  FUN_0113bcb0(&local_170,param_4);
                    /* try { // try from 0114c144 to 0114c14f has its CatchHandler @ 0114d084 */
  FUN_0114a394(param_1,&local_170);
  FUN_0121c4d4(&local_150);
  FUN_0121c4d4(apcStack_168 + 1);
  FUN_0121c4d4(&local_170);
  FUN_011451c0(*(undefined8 *)(param_1 + 0x30),*param_5);
  lVar13 = *param_5;
  uVar8 = *(undefined8 *)(param_1 + 0x28);
  local_128 = 0;
  local_130 = &DAT_002bc31a;
  FUN_010bba50(&local_1c8,param_3,&local_130);
                    /* try { // try from 0114c1a0 to 0114c1cb has its CatchHandler @ 0114d0f0 */
  puVar10 = (undefined8 *)FUN_0113b9d8(uVar8,&local_1c8);
  local_170 = "";
  if ((char *)*puVar10 != (char *)0x0) {
    local_170 = (char *)*puVar10;
  }
  apcStack_168[0]._0_4_ = *(undefined4 *)(puVar10 + 1);
  uVar8 = FUN_0121b4a8(&local_170);
  apcStack_168[0] = (char *)CONCAT44(apcStack_168[0]._4_4_,9);
  local_170 = "localhost";
                    /* try { // try from 0114c1e8 to 0114c1f3 has its CatchHandler @ 0114d07c */
  lVar7 = FUN_008ad5b4(lVar13 + 0x20,&local_170);
  lVar15 = *(long *)(lVar7 + 8);
  *(undefined8 *)(lVar7 + 8) = uVar8;
  if (*(int *)(lVar15 + -4) != 0) {
    pvVar21 = (void *)(lVar15 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar21);
    if (iVar4 == 1) {
      operator_delete__(pvVar21);
    }
  }
  uVar2 = *(undefined2 *)(param_3 + 0x24);
  local_170 = "localport";
  apcStack_168[0]._0_4_ = 9;
                    /* try { // try from 0114c23c to 0114c24f has its CatchHandler @ 0114d0ec */
  uVar8 = FUN_008ad5b4(lVar13 + 0x20,&local_170);
  FUN_0121e8a0(uVar8,uVar2);
  FUN_0121c4d4(&local_1c8);
  lVar13 = 0;
  apcStack_168[0] = (char *)CONCAT44(apcStack_168[0]._4_4_,0xc);
  local_170 = "Contact-List";
  apcStack_168[1] = "Route-List";
  local_158 = CONCAT44(local_158._4_4_,10);
  local_148 = CONCAT44(local_148._4_4_,0x11);
  local_150 = "Record-Route-List";
  local_140 = &DAT_002bc31a;
  uStack_138 = 0;
  do {
    pcStack_188 = apcStack_168[lVar13 * 2];
    local_190 = apcStack_168[lVar13 * 2 + -1];
    local_180 = "Headers";
    local_178 = 7;
    lVar7 = FUN_0122be78(*param_5 + 0x10,&local_180,&local_190);
    if (lVar7 != 0) {
      iVar4 = *(int *)(lVar7 + 0x18);
      lVar15 = (long)iVar4;
      while (iVar4 != 0) {
        lVar15 = lVar15 + -1;
        plVar6 = (long *)(*(long *)(*(long *)(lVar7 + 0x10) + lVar15 * 8) + 0x10);
        local_1c8 = "Uri";
        uStack_1c0._4_4_ = (uint)(uStack_1c0 >> 0x20);
        uStack_1c0 = CONCAT44(uStack_1c0._4_4_,3);
        uVar5 = FUN_0122bc3c(plVar6,&local_1c8,0xffffffff);
        if ((-1 < (int)uVar5) && (lVar11 = *(long *)(*plVar6 + (ulong)uVar5 * 8), lVar11 != 0)) {
          lVar20 = *(long *)(lVar11 + 0x20);
          uVar5 = *(uint *)(lVar11 + 0x28);
          if (uVar5 == 0) {
            uVar9 = 0;
LAB_0114c424:
            if (((uint)uVar9 != uVar5) &&
               (lVar20 = *(long *)(lVar20 + (long)(int)(uint)uVar9 * 8), lVar20 != 0)) {
              local_1b8 = 0;
              local_1a4 = 0;
              uStack_1c0 = 0;
              uStack_1ac = 0;
              local_1b4 = 0;
              uStack_198 = 0;
              pcVar19 = *(char **)(lVar20 + 8);
              iVar4 = *(int *)(pcVar19 + -4);
              local_80 = "";
              if (pcVar19 != (char *)0x0) {
                local_80 = pcVar19;
              }
              if (((iVar4 != 0) && (*local_80 == '[')) && (local_80[(long)iVar4 + -1] == ']')) {
                local_80 = local_80 + 1;
                iVar4 = iVar4 + -2;
              }
                    /* try { // try from 0114c4c4 to 0114c543 has its CatchHandler @ 0114d18c */
              uStack_78 = CONCAT44(uStack_78._4_4_,iVar4);
              local_1c8 = (char *)((long)&uStack_1c0 + 4);
              local_1a0 = (undefined1 *)((long)&uStack_198 + 4);
              uVar9 = FUN_010a3de0(&local_1b8,&local_80);
              if ((uVar9 & 1) == 0) {
                pcVar19 = *(char **)(lVar20 + 8);
                iVar4 = *(int *)(pcVar19 + -4);
                local_80 = "";
                if (pcVar19 != (char *)0x0) {
                  local_80 = pcVar19;
                }
                if (((iVar4 != 0) && (*local_80 == '[')) && (local_80[(long)iVar4 + -1] == ']')) {
                  local_80 = local_80 + 1;
                  iVar4 = iVar4 + -2;
                }
                uStack_78 = CONCAT44(uStack_78._4_4_,iVar4);
                uVar9 = FUN_010a40ac(&local_1b4,&local_80);
                if ((uVar9 & 1) != 0) goto LAB_0114c534;
              }
              else {
LAB_0114c534:
                uVar9 = FUN_011455a8(*(undefined8 *)(param_1 + 0x30),&local_1c8);
                if ((uVar9 & 1) != 0) {
                  local_80 = "";
                  if (local_1c8 != (char *)0x0) {
                    local_80 = local_1c8;
                  }
                  uStack_78._0_4_ = (int)uStack_1c0;
                    /* try { // try from 0114c560 to 0114c567 has its CatchHandler @ 0114d158 */
                  uVar8 = FUN_0121b4a8(&local_80);
                  local_80 = "host-name";
                  uStack_78 = CONCAT44(uStack_78._4_4_,9);
                    /* try { // try from 0114c580 to 0114c58b has its CatchHandler @ 0114d15c */
                  lVar11 = FUN_008ad5b4((long *)(lVar11 + 0x20),&local_80);
                  lVar20 = *(long *)(lVar11 + 8);
                  *(undefined8 *)(lVar11 + 8) = uVar8;
                  if (*(int *)(lVar20 + -4) != 0) {
                    pvVar21 = (void *)(lVar20 + -8);
                    iVar4 = FUN_013a0a00(0xffffffff,pvVar21);
                    if (iVar4 == 1) {
                      operator_delete__(pvVar21);
                    }
                  }
                }
              }
              FUN_0121c4d4(&local_1a0);
              FUN_0121c4d4(&local_1c8);
            }
          }
          else {
            uVar9 = 0;
            do {
              pvVar21 = (void *)**(undefined8 **)(lVar20 + uVar9 * 8);
              iVar1 = *(int *)((long)pvVar21 + -4);
              bVar3 = iVar1 == 4;
              iVar4 = iVar1;
              if (3 < iVar1) {
                iVar4 = 4;
              }
              if (iVar4 != 0) {
                iVar4 = memcmp(pvVar21,&DAT_0029e439,(long)iVar4);
                bVar3 = false;
                if (iVar4 == 0) {
                  bVar3 = iVar1 == 4;
                }
              }
              if (bVar3) goto LAB_0114c424;
              uVar9 = uVar9 + 1;
            } while (uVar5 != uVar9);
          }
        }
        iVar4 = (int)lVar15;
      }
    }
    lVar13 = lVar13 + 1;
  } while (*(int *)(apcStack_168 + lVar13 * 2) != 0);
  puVar10 = (undefined8 *)*param_5;
  piVar18 = (int *)*puVar10;
  if ((piVar18[-1] != 7) || (*piVar18 != 0x75716552 || *(int *)((long)piVar18 + 3) != 0x74736575)) {
    if (param_2 == 0) goto LAB_0114c9c0;
    local_258 = 7;
    local_260 = "Headers";
    local_270 = "Via-List";
    local_268 = 8;
    local_280 = &DAT_00273bb5;
    local_278 = 3;
    lVar13 = FUN_0122c090(puVar10 + 2,&local_260,&local_270,&local_280);
    if (lVar13 == 0) goto LAB_0114c9c0;
    local_290 = "Params";
    local_288 = 6;
    lVar13 = FUN_0081a9b4(lVar13 + 0x10,&local_290);
    plVar6 = (long *)(lVar13 + 0x20);
    lVar7 = *plVar6;
    uVar5 = *(uint *)(lVar13 + 0x28);
    if (uVar5 == 0) {
      uVar9 = 0;
LAB_0114c838:
      if ((uint)uVar9 == uVar5) goto LAB_0114c840;
      lVar13 = *(long *)(lVar7 + (long)(int)(uint)uVar9 * 8);
      if (uVar5 == 0) goto LAB_0114c8a0;
LAB_0114c848:
      uVar9 = 0;
      do {
        pvVar21 = (void *)**(undefined8 **)(lVar7 + uVar9 * 8);
        iVar1 = *(int *)((long)pvVar21 + -4);
        bVar3 = iVar1 == 5;
        iVar4 = iVar1;
        if (4 < iVar1) {
          iVar4 = 5;
        }
        if (iVar4 != 0) {
          iVar4 = memcmp(pvVar21,"rport",(long)iVar4);
          bVar3 = false;
          if (iVar4 == 0) {
            bVar3 = iVar1 == 5;
          }
        }
        if (bVar3) goto LAB_0114c8a4;
        uVar9 = uVar9 + 1;
      } while (uVar5 != uVar9);
LAB_0114c8ac:
      lVar7 = 0;
    }
    else {
      uVar9 = 0;
      do {
        pvVar21 = (void *)**(undefined8 **)(lVar7 + uVar9 * 8);
        iVar1 = *(int *)((long)pvVar21 + -4);
        bVar3 = iVar1 == 8;
        iVar4 = iVar1;
        if (7 < iVar1) {
          iVar4 = 8;
        }
        if (iVar4 != 0) {
          iVar4 = memcmp(pvVar21,"received",(long)iVar4);
          bVar3 = false;
          if (iVar4 == 0) {
            bVar3 = iVar1 == 8;
          }
        }
        if (bVar3) goto LAB_0114c838;
        uVar9 = uVar9 + 1;
      } while (uVar5 != uVar9);
LAB_0114c840:
      lVar13 = 0;
      if (uVar5 != 0) goto LAB_0114c848;
LAB_0114c8a0:
      uVar9 = 0;
LAB_0114c8a4:
      if ((uint)uVar9 == uVar5) goto LAB_0114c8ac;
      lVar7 = *(long *)(lVar7 + (long)(int)(uint)uVar9 * 8);
    }
    if ((((lVar13 == 0) || (lVar7 == 0)) || (*(int *)(*(long *)(lVar13 + 8) + -4) == 0)) ||
       (*(int *)(*(long *)(lVar7 + 8) + -4) == 0)) {
      local_298 = 0;
      local_2a0 = &DAT_002bc31a;
      FUN_010bb8ec(&local_1c8,param_2,&local_2a0);
                    /* try { // try from 0114c8fc to 0114c903 has its CatchHandler @ 0114cfd4 */
      uVar8 = FUN_0121b69c(&local_1c8);
      local_170 = "received";
      apcStack_168[0] = (char *)CONCAT44(apcStack_168[0]._4_4_,8);
                    /* try { // try from 0114c91c to 0114c927 has its CatchHandler @ 0114cfcc */
      lVar13 = FUN_008ad5b4(plVar6,&local_170);
      lVar7 = *(long *)(lVar13 + 8);
      *(undefined8 *)(lVar13 + 8) = uVar8;
      if (*(int *)(lVar7 + -4) != 0) {
        pvVar21 = (void *)(lVar7 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar21);
        if (iVar4 == 1) {
          operator_delete__(pvVar21);
        }
      }
      uVar2 = *(undefined2 *)(param_2 + 0x24);
      local_170 = "rport";
      apcStack_168[0] = (char *)CONCAT44(apcStack_168[0]._4_4_,5);
                    /* try { // try from 0114c970 to 0114c983 has its CatchHandler @ 0114d024 */
      uVar8 = FUN_008ad5b4(plVar6,&local_170);
      FUN_0121e8a0(uVar8,uVar2);
      FUN_0121c4d4(&local_1c8);
    }
LAB_0114c9c0:
    lVar7 = *param_5;
    local_1c8 = "code";
    uStack_1c0 = CONCAT44(uStack_1c0._4_4_,4);
    lVar13 = FUN_008f6710(lVar7 + 0x20,&local_1c8);
    psVar16 = *(short **)(lVar13 + 8);
    if ((*(int *)(psVar16 + -2) == 3) && (*psVar16 == 0x3035 && (char)psVar16[1] == '3')) {
      plVar6 = (long *)(lVar7 + 0x10);
      local_170 = "Headers";
      apcStack_168[0] = (char *)CONCAT44(apcStack_168[0]._4_4_,7);
      uVar5 = FUN_0122bc3c(plVar6,&local_170,0xffffffff);
      if (((int)uVar5 < 0) || (lVar13 = *(long *)(*plVar6 + (ulong)uVar5 * 8), lVar13 == 0)) {
        lVar13 = FUN_0122c33c();
      }
      local_170 = "CSeq";
      apcStack_168[0] = (char *)CONCAT44(apcStack_168[0]._4_4_,4);
      uVar5 = FUN_0122bc3c((long *)(lVar13 + 0x10),&local_170,0xffffffff);
      if (((int)uVar5 < 0) ||
         (lVar13 = *(long *)(*(long *)(lVar13 + 0x10) + (ulong)uVar5 * 8), lVar13 == 0)) {
        lVar13 = FUN_0122c33c();
      }
      local_80 = "method";
      uStack_78 = CONCAT44(uStack_78._4_4_,6);
      lVar13 = FUN_008f6710(lVar13 + 0x20,&local_80);
      if ((*(int *)((long)*(long **)(lVar13 + 8) + -4) == 8) &&
         (**(long **)(lVar13 + 8) == 0x5245545349474552)) {
        uVar8 = *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x1c0);
        uVar22 = **(undefined8 **)(param_1 + 0x30);
        lVar7 = FUN_01236a90();
        lVar13 = (lVar7 - DAT_0149a2c8) / 1000000000;
        FUN_01108840(uVar8,uVar22,
                     lVar13 * 1000 +
                     (long)(((int)(lVar7 - DAT_0149a2c8) + (int)lVar13 * -1000000000) / 1000000));
        local_1c8 = (char *)0x0;
        uStack_1c0 = 0;
                    /* try { // try from 0114ccc4 to 0114cccb has its CatchHandler @ 0114cf88 */
        apcStack_168[0] = (char *)FUN_01108114(3);
        local_150 = (char *)((long)&local_148 + 4);
        local_170 = (char *)0x3;
        apcStack_168[1] = "/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp";
        local_158 = 0x26000000047;
        local_148 = 0;
                    /* try { // try from 0114ccf8 to 0114cd0b has its CatchHandler @ 0114cf78 */
        FUN_00d236cc(&local_1c8,0,0,&local_170);
        FUN_0121c4d4(&local_150);
                    /* try { // try from 0114cd14 to 0114cd1f has its CatchHandler @ 0114cf74 */
        FUN_0114d22c(param_1,&local_1c8);
        if ((int)uStack_1c0 != 0) {
          iVar4 = (int)uStack_1c0 + -1;
          uStack_1c0 = CONCAT44(uStack_1c0._4_4_,iVar4);
          FUN_0121c4d4(local_1c8 + (long)iVar4 * 0x30 + 0x20);
          for (; iVar4 != 0; iVar4 = iVar4 + -1) {
            lVar13 = (long)(int)uStack_1c0;
            uStack_1c0._4_4_ = (uint)(uStack_1c0 >> 0x20);
            uStack_1c0 = CONCAT44(uStack_1c0._4_4_,(int)(lVar13 + -1));
            FUN_0121c4d4(local_1c8 + (lVar13 + -1) * 0x30 + 0x20);
          }
        }
        if (uStack_1c0._4_4_ != 0) {
          memset(local_1c8,0,(long)(int)uStack_1c0._4_4_ * 0x30);
        }
        if (local_1c8 == (char *)0x0) {
          return;
        }
        operator_delete__(local_1c8);
        return;
      }
    }
    lVar13 = *(long *)(param_1 + 0x28);
    plVar6 = operator_new(0x50);
    *plVar6 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar6 + 1);
    plVar6[8] = 0;
    *plVar6 = (long)&PTR_FUN_013e7770;
    plVar6[4] = 0;
    plVar6[3] = 0;
    plVar6[6] = 0;
    plVar6[5] = 0;
    *(undefined8 *)((long)plVar6 + 0x37) = 0;
    plVar12 = *(long **)(lVar13 + 0x30);
    if (plVar12 != (long *)0x0) {
                    /* try { // try from 0114cb38 to 0114cb3b has its CatchHandler @ 0114cfdc */
      lVar7 = (**(code **)(*plVar12 + 8))();
      plVar6[8] = lVar7;
    }
    lVar7 = *param_5;
    *param_5 = 0;
    plVar6[9] = lVar7;
    plVar6[1] = (long)"/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp";
    plVar6[2] = 0x26700000047;
                    /* try { // try from 0114cb6c to 0114cb73 has its CatchHandler @ 0114d050 */
    local_2a8 = plVar6;
    FUN_0109ecb0(lVar13 + 0x2a0,&local_2a8);
    if (local_2a8 == (long *)0x0) {
      return;
    }
    (**(code **)(*local_2a8 + 8))();
    return;
  }
  local_1d8 = &DAT_0029e439;
  local_1d0 = 4;
  lVar13 = FUN_008ad5b4(puVar10 + 4,&local_1d8);
  local_1e0 = 4;
  local_1e8 = &DAT_00277c5c;
  lVar7 = FUN_008ad5b4(*param_5 + 0x20,&local_1e8);
  local_1f0 = 7;
  local_1f8 = "Headers";
  local_208 = "Via-List";
  local_200 = 8;
  local_218 = &DAT_00273bb5;
  local_210 = 3;
  lVar15 = FUN_0122c090(*param_5 + 0x10,&local_1f8,&local_208,&local_218);
  if (lVar15 == 0) goto LAB_0114cebc;
  local_220 = 6;
  local_228 = "Params";
  lVar11 = FUN_0081a9b4(lVar15 + 0x10,&local_228);
  plVar6 = (long *)(lVar11 + 0x20);
  lVar20 = *plVar6;
  uVar5 = *(uint *)(lVar11 + 0x28);
  if (uVar5 == 0) {
    uVar9 = 0;
LAB_0114cbb4:
    if (((uint)uVar9 == uVar5) || (*(long *)(lVar20 + (long)(int)(uint)uVar9 * 8) == 0))
    goto LAB_0114cbd0;
    bVar3 = false;
  }
  else {
    uVar9 = 0;
    do {
      pvVar21 = (void *)**(undefined8 **)(lVar20 + uVar9 * 8);
      iVar1 = *(int *)((long)pvVar21 + -4);
      bVar3 = iVar1 == 5;
      iVar4 = iVar1;
      if (4 < iVar1) {
        iVar4 = 5;
      }
      if (iVar4 != 0) {
        iVar4 = memcmp(pvVar21,"rport",(long)iVar4);
        bVar3 = false;
        if (iVar4 == 0) {
          bVar3 = iVar1 == 5;
        }
      }
      if (bVar3) goto LAB_0114cbb4;
      uVar9 = uVar9 + 1;
    } while (uVar5 != uVar9);
LAB_0114cbd0:
    local_238 = &DAT_0029e439;
    local_230 = 4;
    FUN_00bbe674(&local_170,lVar15 + 0x20,&local_238);
    pcVar17 = local_170;
    puVar14 = *(undefined4 **)(lVar13 + 8);
    iVar4 = *(int *)(local_170 + -4);
    pcVar19 = "";
    if (local_170 != (char *)0x0) {
      pcVar19 = local_170;
    }
    __s2 = &DAT_002bc31a;
    if (puVar14 != (undefined4 *)0x0) {
      __s2 = puVar14;
    }
    if (iVar4 == puVar14[-1]) {
      if (iVar4 == 0) goto LAB_0114cebc;
      iVar4 = memcmp(pcVar19,__s2,(long)iVar4);
      bVar3 = iVar4 != 0;
LAB_0114cc38:
      iVar4 = FUN_013a0a00(0xffffffff,pcVar17 + -8);
      if (iVar4 == 1) {
        operator_delete__(pcVar17 + -8);
      }
      if (!bVar3) goto LAB_0114cebc;
    }
    else if (iVar4 != 0) {
      bVar3 = true;
      goto LAB_0114cc38;
    }
    bVar3 = true;
  }
  pcVar17 = *(char **)(lVar13 + 8);
  iVar4 = *(int *)(pcVar17 + -4);
  pcVar19 = "";
  if (pcVar17 != (char *)0x0) {
    pcVar19 = pcVar17;
  }
  if (((iVar4 != 0) && (*pcVar19 == '[')) && (pcVar19[(long)iVar4 + -1] == ']')) {
    pcVar19 = pcVar19 + 1;
    iVar4 = iVar4 + -2;
  }
  local_240 = 8;
  local_248 = "received";
  lVar13 = FUN_008ad5b4(plVar6,&local_248);
  apcStack_168[0] = (char *)CONCAT44(apcStack_168[0]._4_4_,iVar4);
  local_170 = pcVar19;
  uVar8 = FUN_0121b4a8(&local_170);
  lVar15 = *(long *)(lVar13 + 8);
  *(undefined8 *)(lVar13 + 8) = uVar8;
  if (*(int *)(lVar15 + -4) != 0) {
    pvVar21 = (void *)(lVar15 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar21);
    if (iVar4 == 1) {
      operator_delete__(pvVar21);
    }
  }
  if (!bVar3) {
    apcStack_168[0] = (char *)CONCAT44(apcStack_168[0]._4_4_,5);
    local_170 = "rport";
    lVar13 = FUN_008ad5b4(plVar6,&local_170);
    lVar7 = *(long *)(lVar7 + 8);
    if (*(int *)(lVar7 + -4) != 0) {
      FUN_013a0a00(1,lVar7 + -8);
    }
    lVar15 = *(long *)(lVar13 + 8);
    *(long *)(lVar13 + 8) = lVar7;
    if (*(int *)(lVar15 + -4) != 0) {
      pvVar21 = (void *)(lVar15 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar21);
      if (iVar4 == 1) {
        operator_delete__(pvVar21);
      }
    }
  }
LAB_0114cebc:
  lVar13 = *(long *)(param_1 + 0x28);
  plVar6 = operator_new(0x50);
  *plVar6 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar6 + 1);
  plVar6[8] = 0;
  *plVar6 = (long)&PTR_FUN_013e7770;
  plVar6[4] = 0;
  plVar6[3] = 0;
  plVar6[6] = 0;
  plVar6[5] = 0;
  *(undefined8 *)((long)plVar6 + 0x37) = 0;
  plVar12 = *(long **)(lVar13 + 0x60);
  if (plVar12 != (long *)0x0) {
                    /* try { // try from 0114cf18 to 0114cf1b has its CatchHandler @ 0114cf9c */
    lVar7 = (**(code **)(*plVar12 + 8))();
    plVar6[8] = lVar7;
  }
  lVar7 = *param_5;
  *param_5 = 0;
  plVar6[9] = lVar7;
  plVar6[1] = (long)"/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp";
  plVar6[2] = 0x22000000047;
                    /* try { // try from 0114cf4c to 0114cf53 has its CatchHandler @ 0114cfa0 */
  local_250 = plVar6;
  FUN_0109ecb0(lVar13 + 0x2a0,&local_250);
  if (local_250 != (long *)0x0) {
    (**(code **)(*local_250 + 8))();
  }
  return;
}

