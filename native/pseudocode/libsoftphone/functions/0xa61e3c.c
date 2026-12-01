// rea decompile_all
// name: FUN_00a61e3c
// address: 0xa61e3c
// body: available
// range: 0xa61e3c-0xa628db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a61e3c(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  char *__s;
  uint uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  size_t sVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  int *piVar9;
  long *plVar10;
  int *piVar11;
  undefined4 *local_218;
  undefined4 local_210;
  char *local_208;
  int local_200;
  undefined4 uStack_1fc;
  undefined7 local_1f8;
  char cStack_1f1;
  undefined8 uStack_1f0;
  char *local_1e8;
  long local_1e0;
  undefined4 *local_1d8;
  undefined4 local_1d0;
  char *local_1c8;
  undefined4 local_1c0;
  int iStack_1bc;
  undefined7 uStack_1b8;
  char local_1b1;
  undefined8 local_1b0;
  undefined7 uStack_1a8;
  undefined1 local_1a1;
  undefined7 uStack_1a0;
  char local_199;
  undefined4 *local_198;
  int local_190;
  undefined4 local_188 [2];
  undefined1 *local_180;
  undefined4 local_178;
  undefined1 local_174 [4];
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  char *local_140;
  undefined8 uStack_138;
  undefined1 *local_130;
  undefined8 uStack_128;
  char *local_120;
  long local_118;
  int local_110;
  char local_fd;
  char *local_f0;
  undefined8 local_e8;
  undefined1 *local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  long local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  int local_a8 [2];
  long local_a0;
  int local_98;
  char *local_90;
  undefined8 local_88;
  
  uStack_b8 = param_3[1];
  local_c0 = *param_3;
  local_a8[0] = 0;
                    /* try { // try from 00a61e74 to 00a61e83 has its CatchHandler @ 00a62a34 */
  uVar4 = FUN_01096df4(local_a8,&local_c0,0);
  if (((uVar4 & 1) == 0) || (local_a8[0] != 3)) {
    uVar8 = 0;
  }
  else {
    uStack_138._0_4_ = 4;
    local_140 = "body";
                    /* try { // try from 00a61eb0 to 00a61ebb has its CatchHandler @ 00a6297c */
    iVar2 = FUN_0070c664(&local_a0,&local_140);
    lVar6 = local_a0 + (long)iVar2 * 0x28;
    if ((iVar2 == local_98) || (*(int *)(lVar6 + 0x10) != 1)) {
      uVar8 = *param_2;
      local_140 = "";
      uStack_138 = (ulong)uStack_138._4_4_ << 0x20;
      FUN_0121c414(&local_208,&local_140);
    }
    else {
      uVar8 = *param_2;
                    /* try { // try from 00a61ef8 to 00a61f2b has its CatchHandler @ 00a62978 */
      FUN_0121c350(&local_208,lVar6 + 0x18,0,0x7fffffff);
    }
    local_f0 = "";
    if (local_208 != (char *)0x0) {
      local_f0 = local_208;
    }
    uStack_138 = 4;
    local_140 = "body";
    local_e8 = CONCAT44(local_e8._4_4_,local_200);
                    /* try { // try from 00a61f54 to 00a61f63 has its CatchHandler @ 00a62968 */
    FUN_006b67d8(uVar8,&local_140,&local_f0);
    FUN_0121c4d4(&local_208);
    uStack_138 = CONCAT44(uStack_138._4_4_,0xb);
    local_140 = "attachments";
                    /* try { // try from 00a61f80 to 00a61f8b has its CatchHandler @ 00a62964 */
    iVar2 = FUN_0070c664(&local_a0,&local_140);
    local_a0 = local_a0 + (long)iVar2 * 0x28;
    if ((iVar2 != local_98) && (*(int *)(local_a0 + 0x10) == 2)) {
      uVar8 = 1;
      if (*(int *)(local_a0 + 0x20) == 0) goto LAB_00a628ac;
      piVar9 = *(int **)(local_a0 + 0x18);
      piVar11 = piVar9 + (long)*(int *)(local_a0 + 0x20) * 6;
      do {
        plVar10 = (long *)(piVar9 + 2);
        if (*piVar9 == 3) {
          local_e8 = 0;
          uStack_d8 = 0;
          local_d0 = (char *)0x0;
          local_c8 = 0;
          local_140 = "content-type";
          uStack_138 = CONCAT44(uStack_138._4_4_,0xc);
                    /* try { // try from 00a620d8 to 00a620e3 has its CatchHandler @ 00a62a28 */
          local_f0 = (char *)((long)&local_e8 + 4);
          local_e0 = (undefined1 *)((long)&uStack_d8 + 4);
          iVar2 = FUN_0070c664(plVar10,&local_140);
          lVar6 = *plVar10 + (long)iVar2 * 0x28;
          local_140 = (char *)((long)&uStack_138 + 4);
          local_130 = (undefined1 *)((long)&uStack_128 + 4);
          if ((iVar2 == piVar9[4]) || (*(int *)(lVar6 + 0x10) != 1)) {
            local_120 = (char *)0x0;
            local_118 = 0;
            uStack_138 = 0;
            uStack_128 = 0;
            local_208 = "image/jpeg";
            local_200 = 10;
                    /* try { // try from 00a6217c to 00a62187 has its CatchHandler @ 00a62988 */
            FUN_0109fa80(&local_140,&local_208);
          }
          else {
            local_200 = *(undefined4 *)(lVar6 + 0x20);
            local_120 = (char *)0x0;
            local_118 = 0;
            uStack_138 = 0;
            uStack_128 = 0;
            local_208 = "";
            if (*(char **)(lVar6 + 0x18) != (char *)0x0) {
              local_208 = *(char **)(lVar6 + 0x18);
            }
                    /* try { // try from 00a62144 to 00a6214f has its CatchHandler @ 00a62958 */
            FUN_0109fa80(&local_140,&local_208);
          }
          FUN_0121cd54(&local_f0,&local_140,0,0x7fffffff);
          FUN_0121cd54(&local_e0,&local_130,0,0x7fffffff);
          lVar6 = local_c8;
          local_208 = local_d0;
          local_c8 = local_118;
          local_d0 = local_120;
          local_120 = (char *)0x0;
          local_118 = 0;
          local_200 = (int)lVar6;
          uStack_1fc = (undefined4)((ulong)lVar6 >> 0x20);
          FUN_006a769c(&local_208);
          FUN_006a769c(&local_120);
          FUN_0121c4d4(&local_130);
          FUN_0121c4d4(&local_140);
                    /* try { // try from 00a621f8 to 00a6220b has its CatchHandler @ 00a62a20 */
          FUN_0121c350(auStack_170,&local_f0,0,0x7fffffff);
                    /* try { // try from 00a6220c to 00a6221f has its CatchHandler @ 00a629d8 */
          FUN_0121c350(auStack_160,&local_e0,0,0x7fffffff);
                    /* try { // try from 00a62220 to 00a6222b has its CatchHandler @ 00a62a08 */
          FUN_0072fb34(auStack_150,&local_d0);
          local_188[0] = 0;
          local_178 = 0;
          local_174[0] = 0;
                    /* try { // try from 00a62240 to 00a6224f has its CatchHandler @ 00a629c0 */
          local_180 = local_174;
          FUN_006cd968(&local_140,auStack_170,local_188);
          FUN_0121c4d4(&local_180);
          FUN_006a769c(auStack_150);
          FUN_0121c4d4(auStack_160);
          FUN_0121c4d4(auStack_170);
          local_208 = "content-url";
          local_200 = 0xb;
                    /* try { // try from 00a62284 to 00a6228f has its CatchHandler @ 00a629e4 */
          iVar2 = FUN_0070c664(plVar10,&local_208);
          lVar6 = *plVar10 + (long)iVar2 * 0x28;
          if (((iVar2 == piVar9[4]) || (*(int *)(lVar6 + 0x10) != 1)) ||
             (*(int *)(lVar6 + 0x20) == 0)) {
            if (local_110 != 10) {
              local_110 = 10;
              FUN_0096fb30(&local_140);
            }
          }
          else {
            local_198 = &DAT_002bc31a;
            if (*(undefined4 **)(lVar6 + 0x18) != (undefined4 *)0x0) {
              local_198 = *(undefined4 **)(lVar6 + 0x18);
            }
                    /* try { // try from 00a622e0 to 00a6230b has its CatchHandler @ 00a62980 */
            local_190 = *(int *)(lVar6 + 0x20);
            FUN_00970b7c(&local_140,&local_198);
          }
          local_208 = "content-size";
          local_200 = 0xc;
                    /* try { // try from 00a62320 to 00a6232b has its CatchHandler @ 00a629bc */
          iVar2 = FUN_0070c664(plVar10,&local_208);
          lVar6 = *plVar10 + (long)iVar2 * 0x28;
          if ((iVar2 != piVar9[4]) && (*(int *)(lVar6 + 0x10) == 5)) {
                    /* try { // try from 00a6235c to 00a62363 has its CatchHandler @ 00a62984 */
            FUN_0097076c(&local_140,*(undefined8 *)(lVar6 + 0x18));
          }
          local_208 = "filename";
          local_200 = 8;
                    /* try { // try from 00a62378 to 00a62383 has its CatchHandler @ 00a629b8 */
          iVar2 = FUN_0070c664(plVar10,&local_208);
          lVar6 = *plVar10 + (long)iVar2 * 0x28;
          if ((iVar2 != piVar9[4]) && (*(int *)(lVar6 + 0x10) == 1)) {
            local_208 = (char *)0x0;
            local_200 = 0;
            uStack_1fc = 0;
            local_1f8 = 0;
            cStack_1f1 = 1;
                    /* try { // try from 00a623c0 to 00a623cf has its CatchHandler @ 00a62954 */
            FUN_0121c350(&local_208,lVar6 + 0x18,0,0x7fffffff);
            cStack_1f1 = '\0';
                    /* try { // try from 00a623d4 to 00a623df has its CatchHandler @ 00a6293c */
            FUN_009706e4(&local_140,&local_208);
            if (cStack_1f1 == '\0') {
              FUN_0121c4d4(&local_208);
            }
          }
          local_208 = "description";
          local_200 = 0xb;
                    /* try { // try from 00a62404 to 00a6240f has its CatchHandler @ 00a629e0 */
          iVar2 = FUN_0070c664(plVar10,&local_208);
          lVar6 = *plVar10 + (long)iVar2 * 0x28;
          if ((iVar2 != piVar9[4]) && (*(int *)(lVar6 + 0x10) == 1)) {
            local_1b0 = 0;
            uStack_1a8 = 0;
            local_1a1 = 0;
            uStack_1a0 = 0;
            local_199 = 1;
                    /* try { // try from 00a6244c to 00a6245b has its CatchHandler @ 00a62984 */
            FUN_0121c350(&local_1b0,lVar6 + 0x18,0,0x7fffffff);
            local_199 = '\0';
                    /* try { // try from 00a62460 to 00a6246b has its CatchHandler @ 00a6291c */
            FUN_00970244(&local_140,&local_1b0);
            if (local_199 == '\0') {
              FUN_0121c4d4(&local_1b0);
              local_199 = '\x01';
            }
          }
          local_208 = "encryption-key";
          local_200 = 0xe;
                    /* try { // try from 00a62494 to 00a6249f has its CatchHandler @ 00a629b4 */
          iVar2 = FUN_0070c664(plVar10,&local_208);
          lVar6 = *plVar10 + (long)iVar2 * 0x28;
          if ((iVar2 != piVar9[4]) && (*(int *)(lVar6 + 0x10) == 1)) {
            iVar2 = *(int *)(lVar6 + 0x20);
            local_90 = (char *)0x0;
            local_88 = 0;
            local_208 = "";
            if (*(char **)(lVar6 + 0x18) != (char *)0x0) {
              local_208 = *(char **)(lVar6 + 0x18);
            }
                    /* try { // try from 00a624f0 to 00a624fb has its CatchHandler @ 00a6290c */
            local_200 = iVar2;
            iVar3 = FUN_0108e2e4(&local_90,&local_208);
            __s = local_90;
            if (iVar3 != iVar2) {
              iVar2 = local_88._4_4_;
              sVar5 = (size_t)(int)local_88._4_4_;
              local_90 = (char *)0x0;
              local_88 = 0;
              if (iVar2 != 0) {
                memset(__s,0,sVar5);
              }
              if (__s != (char *)0x0) {
                operator_delete__(__s);
              }
            }
            uStack_1b8 = 0;
            local_1c8 = local_90;
            local_90 = (char *)0x0;
            local_1c0 = (undefined4)local_88;
            iStack_1bc = local_88._4_4_;
            local_88 = 0;
            local_1b1 = '\0';
                    /* try { // try from 00a62570 to 00a6257b has its CatchHandler @ 00a628fc */
            FUN_009703cc(&local_140,&local_1c8);
            if (local_1b1 == '\0') {
              local_1c0 = 0;
              if (iStack_1bc != 0) {
                memset(local_1c8,0,(long)iStack_1bc);
              }
              if (local_1c8 != (char *)0x0) {
                operator_delete__(local_1c8);
              }
              local_1c0 = 0x7fffffff;
              iStack_1bc = 0x3fffffff;
              local_1c8 = (char *)0xffffffffffffffff;
              local_1b1 = '\x01';
            }
            uVar1 = local_88._4_4_;
            sVar5 = (size_t)(int)local_88._4_4_;
            local_88 = (ulong)local_88._4_4_ << 0x20;
            if (uVar1 != 0) {
              memset(local_90,0,sVar5);
            }
            if (local_90 != (char *)0x0) {
              operator_delete__(local_90);
            }
          }
          local_208 = "hash";
          local_200 = 4;
                    /* try { // try from 00a625fc to 00a62607 has its CatchHandler @ 00a629b0 */
          iVar2 = FUN_0070c664(plVar10,&local_208);
          lVar6 = *plVar10 + (long)iVar2 * 0x28;
          if ((iVar2 != piVar9[4]) && (*(int *)(lVar6 + 0x10) == 1)) {
            local_1d0 = *(undefined4 *)(lVar6 + 0x20);
            local_1d8 = &DAT_002bc31a;
            if (*(undefined4 **)(lVar6 + 0x18) != (undefined4 *)0x0) {
              local_1d8 = *(undefined4 **)(lVar6 + 0x18);
            }
                    /* try { // try from 00a62654 to 00a6265f has its CatchHandler @ 00a62984 */
            FUN_00970618(&local_140,&local_1d8);
          }
          local_208 = "preview";
          local_200 = 7;
                    /* try { // try from 00a62674 to 00a6267f has its CatchHandler @ 00a629ac */
          iVar2 = FUN_0070c664(plVar10,&local_208);
          lVar6 = *plVar10 + (long)iVar2 * 0x28;
          if ((iVar2 != piVar9[4]) && (*(int *)(lVar6 + 0x10) == 3)) {
            local_208 = "content-type";
            local_200 = 0xc;
                    /* try { // try from 00a626c4 to 00a626cf has its CatchHandler @ 00a62960 */
            iVar2 = FUN_0070c664(lVar6 + 0x18,&local_208);
            lVar7 = *(long *)(lVar6 + 0x18) + (long)iVar2 * 0x28;
            cStack_1f1 = (char)((ulong)((long)&uStack_1f0 + 4) >> 0x38);
            local_1f8 = (undefined7)((long)&uStack_1f0 + 4);
            local_208 = (char *)&uStack_1fc;
            if ((iVar2 == *(int *)(lVar6 + 0x20)) || (*(int *)(lVar7 + 0x10) != 1)) {
              local_1e8 = (char *)0x0;
              local_1e0 = 0;
              local_200 = 0;
              uStack_1fc = 0;
              uStack_1f0 = 0;
              local_90 = "image/jpeg";
              local_88 = CONCAT44(local_88._4_4_,10);
                    /* try { // try from 00a6277c to 00a62787 has its CatchHandler @ 00a628e4 */
              FUN_0109fa80(&local_208,&local_90);
            }
            else {
              local_1e8 = (char *)0x0;
              local_1e0 = 0;
              local_200 = 0;
              uStack_1fc = 0;
              local_88 = CONCAT44(local_88._4_4_,*(undefined4 *)(lVar7 + 0x20));
              uStack_1f0 = 0;
              local_90 = "";
              if (*(char **)(lVar7 + 0x18) != (char *)0x0) {
                local_90 = *(char **)(lVar7 + 0x18);
              }
                    /* try { // try from 00a6273c to 00a62747 has its CatchHandler @ 00a628e0 */
              FUN_0109fa80(&local_208,&local_90);
            }
            FUN_0121cd54(&local_f0,&local_208,0,0x7fffffff);
            FUN_0121cd54(&local_e0,&local_1f8,0,0x7fffffff);
            local_88 = local_c8;
            local_90 = local_d0;
            local_c8 = local_1e0;
            local_d0 = local_1e8;
            local_1e8 = (char *)0x0;
            local_1e0 = 0;
            FUN_006a769c(&local_90);
            FUN_006a769c(&local_1e8);
            FUN_0121c4d4(&local_1f8);
            FUN_0121c4d4(&local_208);
            local_208 = "content";
            local_200 = 7;
                    /* try { // try from 00a6280c to 00a62817 has its CatchHandler @ 00a6295c */
            iVar2 = FUN_0070c664(lVar6 + 0x18,&local_208);
            lVar7 = *(long *)(lVar6 + 0x18) + (long)iVar2 * 0x28;
            if ((iVar2 != *(int *)(lVar6 + 0x20)) && (*(int *)(lVar7 + 0x10) == 1)) {
              local_210 = *(undefined4 *)(lVar7 + 0x20);
              local_218 = &DAT_002bc31a;
              if (*(undefined4 **)(lVar7 + 0x18) != (undefined4 *)0x0) {
                local_218 = *(undefined4 **)(lVar7 + 0x18);
              }
                    /* try { // try from 00a62870 to 00a6287f has its CatchHandler @ 00a628dc */
              FUN_00a65eac(&local_140,&local_f0,&local_218);
            }
          }
                    /* try { // try from 00a62890 to 00a62897 has its CatchHandler @ 00a629a8 */
          FUN_0096f948(*param_2,&local_140);
          if (local_fd == '\0') {
            local_fd = '\x01';
          }
          FUN_006b7208(&uStack_128);
          FUN_006772d4(&local_140);
          FUN_006a769c(&local_d0);
          FUN_0121c4d4(&local_e0);
          FUN_0121c4d4(&local_f0);
        }
        piVar9 = piVar9 + 6;
      } while (piVar9 != piVar11);
    }
    uVar8 = 1;
  }
LAB_00a628ac:
                    /* try { // try from 00a628ac to 00a628b3 has its CatchHandler @ 00a62a30 */
  FUN_01096c14(local_a8);
  return uVar8;
}

