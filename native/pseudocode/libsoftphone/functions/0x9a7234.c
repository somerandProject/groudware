// rea decompile_all
// name: FUN_009a7234
// address: 0x9a7234
// body: available
// range: 0x9a7234-0x9a7a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_009a7234(long *param_1,byte param_2,undefined8 *param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined **ppuVar10;
  long *plVar11;
  char *local_280;
  undefined4 local_278;
  char *local_270;
  undefined4 local_268;
  undefined **local_260;
  long *plStack_258;
  undefined1 *local_250;
  undefined8 uStack_248;
  undefined4 local_240;
  undefined3 uStack_23c;
  undefined ***local_238;
  undefined4 *local_230;
  undefined4 local_228;
  undefined1 local_224 [4];
  void *local_220;
  undefined8 local_218;
  undefined4 *local_210;
  undefined4 local_208;
  undefined1 auStack_200 [16];
  undefined1 *local_1f0;
  undefined4 local_1e8;
  undefined1 local_1e4 [4];
  undefined1 *local_1e0;
  undefined4 local_1d8;
  undefined1 local_1d4 [4];
  undefined4 *local_1d0;
  undefined4 local_1c8;
  undefined *local_1c0;
  undefined4 local_1b8;
  char *local_1b0;
  undefined4 local_1a8;
  undefined **local_1a0;
  undefined4 local_198;
  undefined1 local_194 [4];
  uint *local_190;
  int local_188;
  uint local_184;
  undefined1 *local_180;
  undefined4 local_178;
  undefined1 local_174 [4];
  undefined1 *local_170;
  undefined4 local_168;
  undefined1 local_164 [4];
  undefined1 *local_160;
  undefined4 local_158;
  undefined1 local_154 [4];
  undefined1 *local_150;
  undefined4 local_148;
  undefined1 local_144 [4];
  undefined1 *local_140;
  undefined4 local_138;
  undefined1 local_134 [4];
  undefined1 *local_130;
  undefined4 local_128;
  undefined1 local_124 [4];
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined1 uStack_114;
  undefined4 *local_110;
  undefined4 local_108;
  uint *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  uint *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined **local_a0 [2];
  undefined **local_90 [2];
  undefined **local_80 [2];
  undefined **local_70;
  long *local_68;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  undefined ***local_48;
  
  lVar8 = param_1[0x1f];
  if ((*(int *)(lVar8 + 0x78) == 0) && (*(char *)(lVar8 + 0xd1) == '\0')) {
    if ((int)param_1[0x44] != 1) {
      puVar6 = (undefined8 *)param_1[0x18];
      *(undefined4 *)(param_1 + 0x44) = 1;
      if (puVar6 != (undefined8 *)0x0) {
        (**(code **)*puVar6)(puVar6,param_1);
      }
    }
    local_190 = (uint *)CONCAT44(local_190._4_4_,2);
    FUN_009a9020(param_1,&local_190);
    FUN_0109b820(&local_190);
    puVar1 = local_190;
    ppuVar10 = operator_new(0x20);
    *ppuVar10 = (undefined *)&PTR_LAB_013b4b08;
    FUN_0109b820(ppuVar10 + 1);
    ppuVar10[2] = (undefined *)CONCAT44(local_184,local_188);
    ppuVar10[3] = (undefined *)param_1;
    *ppuVar10 = (undefined *)&PTR_LAB_013d0a70;
    ppuVar10[1] = (undefined *)puVar1;
                    /* try { // try from 009a775c to 009a7773 has its CatchHandler @ 009a7a84 */
    local_70 = ppuVar10;
    FUN_0130ac14(&local_70,0,0,0,0);
    if (local_70 != (undefined **)0x0) {
      (**(code **)(*local_70 + 8))();
    }
  }
  else {
    if (*(int *)(lVar8 + 0x48) == 0 || *(int *)(lVar8 + 0x58) == 0) {
      uVar3 = 0;
      goto LAB_009a7a44;
    }
    uVar4 = (**(code **)(*param_1 + 0x40))(param_1);
    if ((uVar4 & 1) != 0) {
      (**(code **)(*param_1 + 0x30))(param_1);
    }
    plVar11 = (long *)param_1[0x1f];
    if ((int)plVar11[0x2f] == 3) {
      local_188 = 0;
      *(byte *)(plVar11 + 0x1a) = param_2 & 1;
      local_190 = &DAT_002bc31a;
      FUN_0121c414(&local_70,&local_190);
                    /* try { // try from 009a72e8 to 009a72f7 has its CatchHandler @ 009a7b74 */
      (**(code **)(*plVar11 + 0x58))(local_80,plVar11,&local_70);
      FUN_0121c4d4(&local_70);
                    /* try { // try from 009a7308 to 009a7317 has its CatchHandler @ 009a7b6c */
      FUN_0121c350(local_90,param_1[0x1f] + 0xb0,0,0x7fffffff);
                    /* try { // try from 009a7320 to 009a732f has its CatchHandler @ 009a7b64 */
      FUN_0121c350(local_a0,param_1[0x1f] + 0xc0,0,0x7fffffff);
      local_a8 = 0xe;
      local_b0 = "?personFields=";
                    /* try { // try from 009a7344 to 009a734f has its CatchHandler @ 009a7b5c */
      FUN_0121d03c(local_80,&local_b0);
      local_c8 = 0x5f;
      local_d0 = 
      "names,phoneNumbers,metadata,birthdays,addresses,emailAddresses,organizations,occupations,photos"
      ;
                    /* try { // try from 009a7364 to 009a7373 has its CatchHandler @ 009a7b54 */
      FUN_00c2cbd8(&local_190,1,&local_d0);
      local_c0 = &DAT_002bc31a;
      if (local_190 != (uint *)0x0) {
        local_c0 = local_190;
      }
      local_b8 = local_188;
                    /* try { // try from 009a738c to 009a7397 has its CatchHandler @ 009a7b44 */
      FUN_0121d03c(local_80,&local_c0);
      FUN_0121c4d4(&local_190);
      local_d8 = 0xe;
      local_e0 = "&pageSize=2000";
                    /* try { // try from 009a73b4 to 009a73bf has its CatchHandler @ 009a7b3c */
      FUN_0121d03c(local_80,&local_e0);
      if (*(int *)(param_3 + 1) != 0) {
        local_e8 = 0xb;
        local_f0 = "&pageToken=";
                    /* try { // try from 009a73dc to 009a73e7 has its CatchHandler @ 009a7ab4 */
        uVar5 = FUN_0121d03c(local_80,&local_f0);
        local_108 = *(undefined4 *)(param_3 + 1);
        local_110 = &DAT_002bc31a;
        if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
          local_110 = (undefined4 *)*param_3;
        }
                    /* try { // try from 009a7404 to 009a7413 has its CatchHandler @ 009a7aac */
        FUN_00c2cbd8(&local_190,1,&local_110);
        local_100 = &DAT_002bc31a;
        if (local_190 != (uint *)0x0) {
          local_100 = local_190;
        }
        local_f8 = local_188;
                    /* try { // try from 009a742c to 009a7437 has its CatchHandler @ 009a7aa8 */
        FUN_0121d03c(uVar5,&local_100);
        FUN_0121c4d4(&local_190);
      }
      local_188 = 0;
      local_190 = &local_184;
      local_180 = local_174;
      local_184 = local_184 & 0xffffff00;
      local_178 = 0;
      local_170 = local_164;
      local_174[0] = 0;
      local_160 = local_154;
      local_168 = 0;
      local_164[0] = 0;
      local_150 = local_144;
      local_158 = 0;
      local_154[0] = 0;
      local_140 = local_134;
      local_148 = 0;
      local_144[0] = 0;
      local_130 = local_124;
      local_138 = 0;
      local_134[0] = 0;
      local_70 = (undefined **)&DAT_002bc31a;
      if (local_80[0] != (undefined **)0x0) {
        local_70 = local_80[0];
      }
      local_128 = 0;
      local_124[0] = 0;
      uStack_118 = 0;
      uStack_114 = 0;
      local_120 = 0;
      uStack_11c = 0;
                    /* try { // try from 009a74d8 to 009a74e3 has its CatchHandler @ 009a7b34 */
      FUN_0121cc9c(&local_190,&local_70);
      local_1a0 = (undefined **)local_194;
      local_198 = 0;
      uStack_114 = local_188 != 0;
      local_194[0] = 0;
      local_120 = 1;
      local_1b0 = "Accept:application/json";
      local_1a8 = 0x17;
                    /* try { // try from 009a7524 to 009a752f has its CatchHandler @ 009a7b30 */
      FUN_0121d03c(&local_1a0,&local_1b0);
      local_1b8 = 1;
      local_1c0 = &DAT_002ad897;
                    /* try { // try from 009a7540 to 009a754b has its CatchHandler @ 009a7b2c */
      FUN_0121d03c(&local_1a0,&local_1c0);
      local_68._0_4_ = 0xe;
      local_70 = (undefined **)0x29c1e8;
                    /* try { // try from 009a7560 to 009a756b has its CatchHandler @ 009a7b28 */
      FUN_0121c414(auStack_200,&local_70);
      local_70 = (undefined **)&DAT_002bc31a;
      if (local_90[0] != (undefined **)0x0) {
        local_70 = local_90[0];
      }
                    /* try { // try from 009a7584 to 009a758f has its CatchHandler @ 009a7b18 */
      FUN_0121d03c(auStack_200,&local_70);
      local_1f0 = local_1e4;
      local_1e8 = 0;
      local_1e4[0] = 0;
      FUN_0121c688(&local_1f0,auStack_200);
      local_68._0_4_ = 1;
      local_70 = (undefined **)&DAT_0027a833;
                    /* try { // try from 009a75c4 to 009a75cf has its CatchHandler @ 009a7b08 */
      FUN_0121d03c(&local_1f0,&local_70);
      local_1e0 = local_1d4;
      local_1d8 = 0;
      local_1d4[0] = 0;
      FUN_0121c688(&local_1e0,&local_1f0);
      local_70 = (undefined **)&DAT_002bc31a;
      if (local_a0[0] != (undefined **)0x0) {
        local_70 = local_a0[0];
      }
                    /* try { // try from 009a7608 to 009a7613 has its CatchHandler @ 009a7af8 */
      FUN_0121d03c(&local_1e0,&local_70);
      local_230 = (undefined4 *)local_224;
      local_228 = 0;
      local_224[0] = 0;
      FUN_0121c688(&local_230,&local_1e0);
      local_1d0 = &DAT_002bc31a;
      if (local_230 != (undefined4 *)0x0) {
        local_1d0 = local_230;
      }
      local_1c8 = local_228;
                    /* try { // try from 009a764c to 009a7657 has its CatchHandler @ 009a7ae8 */
      FUN_0121d03c(&local_1a0,&local_1d0);
      FUN_0121c4d4(&local_230);
      FUN_0121c4d4(&local_1e0);
      FUN_0121c4d4(&local_1f0);
      FUN_0121c4d4(auStack_200);
      local_70 = (undefined **)&DAT_002bc31a;
      if (local_1a0 != (undefined **)0x0) {
        local_70 = local_1a0;
      }
      local_68._0_4_ = local_198;
                    /* try { // try from 009a7694 to 009a76d7 has its CatchHandler @ 009a7b90 */
      FUN_0121cc9c(&local_160,&local_70);
      lVar8 = param_1[0x20];
      if (lVar8 == 0) {
                    /* try { // try from 009a7790 to 009a7797 has its CatchHandler @ 009a7b90 */
        plVar11 = operator_new(0x238);
        uVar5 = *(undefined8 *)(param_1[0x1f] + 8);
                    /* try { // try from 009a77a4 to 009a77d7 has its CatchHandler @ 009a7b80 */
        FUN_00bb88d4();
        puVar6 = (undefined8 *)FUN_009ccf00();
        ppuVar10 = (undefined **)*puVar6;
        local_70 = (undefined **)&DAT_002bc31a;
        if (ppuVar10 != (undefined **)0x0) {
          local_70 = ppuVar10;
        }
        local_68._0_4_ = *(undefined4 *)((long)ppuVar10 + -4);
        FUN_00b5d074(plVar11,uVar5,&local_190,&local_70);
        plVar7 = (long *)param_1[0x20];
        param_1[0x20] = (long)plVar11;
        *plVar11 = (long)&PTR_FUN_013da9b0;
        if ((plVar7 != plVar11) && (plVar7 != (long *)0x0)) {
          (**(code **)(*plVar7 + 8))();
        }
      }
      else {
        FUN_00bb88d4();
        puVar6 = (undefined8 *)FUN_009ccf00();
        puVar9 = (undefined4 *)*puVar6;
        local_210 = &DAT_002bc31a;
        if (puVar9 != (undefined4 *)0x0) {
          local_210 = puVar9;
        }
        local_208 = puVar9[-1];
        FUN_00b5d774(lVar8,&local_190,&local_210);
      }
                    /* try { // try from 009a7808 to 009a780f has its CatchHandler @ 009a7ae4 */
      FUN_009a6fc8(&local_230);
                    /* try { // try from 009a781c to 009a7823 has its CatchHandler @ 009a7a64 */
      if ((*(char *)(param_1[0x1f] + 0xd0) == '\0') &&
         (iVar2 = FUN_012337f8(&local_230), iVar2 == 2)) {
        local_70 = (undefined **)((ulong)local_70 & 0xffffffff00000000);
                    /* try { // try from 009a7830 to 009a7843 has its CatchHandler @ 009a7a60 */
        uVar5 = FUN_01233898(&local_230);
        FUN_01220188(&local_70,uVar5);
        *(undefined4 *)(param_1[0x20] + 200) = local_70._0_4_;
      }
      local_238 = &local_260;
      local_260 = &PTR_LAB_013d0a98;
      local_70 = &PTR_LAB_013d0a98;
      local_48 = &local_70;
      local_240 = 0;
      uStack_23c = 0;
      local_250 = &LAB_009a9140;
      uStack_248 = 0;
      uStack_4c = 0;
      uStack_50 = 0;
      local_60 = &LAB_009a9140;
      uStack_58 = 0;
                    /* try { // try from 009a789c to 009a78af has its CatchHandler @ 009a7abc */
      plStack_258 = param_1;
      local_68 = param_1;
      uVar3 = (**(code **)(*(long *)param_1[0x20] + 0x18))((long *)param_1[0x20],&local_70,0,0,0);
      if (local_48 != (undefined ***)0x0) {
                    /* try { // try from 009a78c4 to 009a78cb has its CatchHandler @ 009a7a80 */
        (*(code *)(*local_48)[3])(local_48,&local_70);
      }
      if (local_238 != (undefined ***)0x0) {
                    /* try { // try from 009a78dc to 009a78e3 has its CatchHandler @ 009a7a7c */
        (*(code *)(*local_238)[3])(local_238,&local_260);
        local_238 = (undefined ***)0x0;
      }
      if ((uVar3 & 1) == 0) {
        local_278 = 0x34;
        local_280 = "Source::Google::fetchContacts, ERROR making request\n";
                    /* try { // try from 009a7934 to 009a793b has its CatchHandler @ 009a7a6c */
        FUN_00c30fe4(&local_280);
        plVar11 = (long *)param_1[0x20];
        param_1[0x20] = 0;
        if (plVar11 != (long *)0x0) {
          (**(code **)(*plVar11 + 8))();
        }
        local_70 = (undefined **)CONCAT44(local_70._4_4_,4);
                    /* try { // try from 009a795c to 009a7967 has its CatchHandler @ 009a7a68 */
        FUN_009a9020(param_1,&local_70);
      }
      else {
        local_268 = 0x35;
        local_270 = "Source::Office365::fetchContacts, contacts requested\n";
                    /* try { // try from 009a7900 to 009a7907 has its CatchHandler @ 009a7a74 */
        FUN_00c30fe4(&local_270);
        local_70 = (undefined **)CONCAT44(local_70._4_4_,2);
                    /* try { // try from 009a7910 to 009a791b has its CatchHandler @ 009a7a70 */
        FUN_009a9020(param_1,&local_70);
      }
      if ((int)local_218 != 0) {
        iVar2 = (int)local_218 + -1;
        local_218 = CONCAT44(local_218._4_4_,iVar2);
        FUN_0121c4d4((void *)((long)local_220 + (long)iVar2 * 0x10));
        for (; iVar2 != 0; iVar2 = iVar2 + -1) {
          lVar8 = (long)(int)local_218;
          local_218._4_4_ = (int)((ulong)local_218 >> 0x20);
          local_218 = CONCAT44(local_218._4_4_,(int)(lVar8 + -1));
          FUN_0121c4d4((void *)((long)local_220 + (lVar8 + -1) * 0x10));
        }
      }
      if (local_218._4_4_ != 0) {
        memset(local_220,0,(long)local_218._4_4_ << 4);
      }
      if (local_220 != (void *)0x0) {
        operator_delete__(local_220);
      }
      local_220 = (void *)0xffffffffffffffff;
      local_218 = 0x3fffffff7fffffff;
      FUN_0121c4d4(&local_230);
      FUN_0121c4d4(&local_1a0);
      FUN_0121c4d4(&local_130);
      FUN_0121c4d4(&local_140);
      FUN_0121c4d4(&local_150);
      FUN_0121c4d4(&local_160);
      FUN_0121c4d4(&local_170);
      FUN_0121c4d4(&local_180);
      FUN_0121c4d4(&local_190);
      FUN_0121c4d4(local_a0);
      FUN_0121c4d4(local_90);
      FUN_0121c4d4(local_80);
      goto LAB_009a7a44;
    }
  }
  uVar3 = 1;
LAB_009a7a44:
  return uVar3 & 1;
}

