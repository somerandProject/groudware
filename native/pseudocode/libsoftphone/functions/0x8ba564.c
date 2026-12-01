// rea decompile_all
// name: Softphone::IPC::Manager::sendFilesContent<Softphone::IPC::Manager::PendingIPCRequest>
// address: 0x8ba564
// body: available
// range: 0x8ba564-0x8bad6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void 
   Softphone::IPC::Manager::sendFilesContent<Softphone::IPC::Manager::PendingIPCRequest>(Softphone::IPC::Manager::PendingIPCRequest
   const&, ali::array_map<ali::string, ali::string, ali::default_compare_functor> const&) */

void __thiscall
Softphone::IPC::Manager::sendFilesContent<Softphone::IPC::Manager::PendingIPCRequest>
          (Manager *this,PendingIPCRequest *param_1,array_map *param_2)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  int *piVar7;
  undefined8 uVar8;
  size_t __n;
  long lVar9;
  short *psVar10;
  char *pcVar11;
  int iVar12;
  short *psVar13;
  long lVar14;
  long *plVar15;
  long *plVar16;
  long *plVar17;
  undefined1 auVar18 [16];
  undefined8 local_220;
  undefined8 uStack_218;
  char *local_210;
  undefined8 local_208;
  char *local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  char *local_180;
  undefined8 local_178;
  char *local_138;
  int local_130;
  char *local_128;
  undefined8 local_120;
  char *local_118;
  int local_110;
  int local_10c;
  undefined4 *local_108;
  undefined4 local_100;
  long local_f8;
  undefined8 uStack_f0;
  long local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined4 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [16];
  long local_a8;
  undefined8 uStack_a0;
  void *local_98;
  undefined8 local_90;
  char *local_88;
  undefined8 local_80;
  int local_68 [2];
  
  if (*(int *)(param_2 + 8) != 0) {
    lVar14 = *(long *)param_2;
    lVar1 = lVar14 + (long)*(int *)(param_2 + 8) * 0x20;
    do {
      local_210 = "";
      if (*(char **)(lVar14 + 0x10) != (char *)0x0) {
        local_210 = *(char **)(lVar14 + 0x10);
      }
      local_178 = 0;
                    /* try { // try from 008ba670 to 008ba67b has its CatchHandler @ 008bae64 */
      local_180 = (char *)((long)&local_178 + 4);
      local_208._0_4_ = *(undefined4 *)(lVar14 + 0x18);
      FUN_0121d03c(&local_180,&local_210);
      local_98 = (void *)0x0;
      local_90 = 0;
      uStack_a0 = 0;
      local_210 = "";
      if (local_180 != (char *)0x0) {
        local_210 = local_180;
      }
      local_208 = CONCAT44(local_208._4_4_,(undefined4)local_178);
                    /* try { // try from 008ba6a0 to 008ba6ab has its CatchHandler @ 008bae48 */
      local_a8 = (long)&uStack_a0 + 4;
      FUN_0108146c(&local_a8,&local_210);
      FUN_0121c4d4(&local_180);
                    /* try { // try from 008ba6c4 to 008ba6cb has its CatchHandler @ 008bae40 */
      auVar18 = (**(code **)(**(long **)(DAT_014693a0 + 0x750) + 0x38))
                          (*(long **)(DAT_014693a0 + 0x750),&local_a8);
                    /* try { // try from 008ba6e0 to 008ba6f3 has its CatchHandler @ 008bae3c */
      local_b8 = auVar18;
      (**(code **)(**(long **)(DAT_014693a0 + 0x750) + 0x28))
                (local_68,*(long **)(DAT_014693a0 + 0x750),&local_a8,0);
      if (-1 < local_68[0]) {
        iVar5 = *(int *)((long)local_98 + (long)(int)local_90 * 0x10 + -8);
        psVar13 = *(short **)((long)local_98 + (long)(int)local_90 * 0x10 + -0x10);
        if (iVar5 == 2) {
          psVar10 = (short *)&DAT_002bc31a;
          if (psVar13 != (short *)0x0) {
            psVar10 = psVar13;
          }
          if (*psVar10 != 0x2e2e) goto LAB_008ba754;
          iVar12 = 2;
        }
        else {
          if (iVar5 == 1) {
            psVar10 = (short *)&DAT_002bc31a;
            if (psVar13 != (short *)0x0) {
              psVar10 = psVar13;
            }
            if ((char)*psVar10 == '.') {
              iVar12 = 1;
              goto LAB_008ba7a0;
            }
          }
LAB_008ba754:
          psVar10 = (short *)&DAT_002bc31a;
          if (psVar13 != (short *)0x0) {
            psVar10 = psVar13;
          }
          lVar9 = 0;
          do {
            if ((long)iVar5 + -1 + lVar9 == -1) {
              iVar12 = iVar5;
              goto LAB_008ba7a0;
            }
            lVar2 = lVar9 + (long)iVar5 + -1;
            lVar9 = lVar9 + -1;
          } while (*(char *)((long)psVar10 + lVar2) != '.');
          iVar12 = iVar5 + (int)lVar9;
        }
LAB_008ba7a0:
        if (iVar12 != iVar5) {
          iVar12 = iVar12 + 1;
        }
        local_210 = (char *)((long)psVar10 + (long)iVar12);
        local_208 = CONCAT44(local_208._4_4_,iVar5 - iVar12);
        local_c0 = 0;
                    /* try { // try from 008ba7c0 to 008ba7cb has its CatchHandler @ 008bae10 */
        local_c8 = (undefined4 *)((long)&local_c0 + 4);
        FUN_0121d03c(&local_c8,&local_210);
        local_d8 = 0;
        uStack_d0 = 0;
        uStack_f0 = 0;
        local_108 = &DAT_002bc31a;
        if (local_c8 != (undefined4 *)0x0) {
          local_108 = local_c8;
        }
        uStack_e0 = 0;
        local_100 = (undefined4)local_c0;
                    /* try { // try from 008ba7f8 to 008ba803 has its CatchHandler @ 008bae08 */
        local_f8 = (long)&uStack_f0 + 4;
        local_e8 = (long)&uStack_e0 + 4;
        FUN_00b72600(&local_f8,&local_108);
                    /* try { // try from 008ba804 to 008ba80b has its CatchHandler @ 008bae00 */
        puVar6 = operator_new(0x18);
        iVar5 = local_68[0];
        local_68[0] = -1;
        *(int *)(puVar6 + 2) = iVar5;
        *puVar6 = &PTR_LAB_013bbf70;
        plVar16 = puVar6 + 1;
        *plVar16 = (long)&PTR_LAB_013bbfc0;
                    /* try { // try from 008ba838 to 008ba843 has its CatchHandler @ 008badf8 */
        FUN_01219d08(&local_118,plVar16);
        local_128 = (char *)0x0;
        local_120 = 0;
        local_138 = local_118;
        local_130 = local_110;
                    /* try { // try from 008ba858 to 008ba867 has its CatchHandler @ 008badf0 */
        FUN_0104d488(&local_128,&local_138,0);
        uVar8 = local_b8._0_8_;
        if (local_b8._0_4_ != 0) {
          local_b8._0_8_ = uVar8 & 0xffffffff00000000;
          local_b8._8_8_ = (long)local_110;
        }
        FUN_0108d52c(&local_210);
        local_88 = local_118;
        local_80 = CONCAT44(local_80._4_4_,local_110);
        FUN_01084f04(&local_210,&local_88);
        FUN_0108d694(&local_1a0,&local_210);
                    /* try { // try from 008ba8ac to 008ba8bb has its CatchHandler @ 008badd8 */
        FUN_008bf970(&local_180,&local_1a0,1);
        uStack_198 = 0;
        local_1a0 = (char *)0x0;
        uStack_188 = 0;
        uStack_190 = 0;
        FUN_0108d610(&local_210);
        local_88 = (char *)0x0;
        local_80 = 0;
        local_208 = 0;
                    /* try { // try from 008ba8d8 to 008ba8e3 has its CatchHandler @ 008badd4 */
        local_210 = (char *)((long)&local_208 + 4);
        FUN_0109fde4(&local_f8,&local_210);
                    /* try { // try from 008ba8e4 to 008ba913 has its CatchHandler @ 008bae28 */
        piVar7 = (int *)FUN_0073a84c(&local_88,&Property::MIME_TYPE);
        if (*piVar7 != 1) {
          if (*piVar7 - 1U < 3) {
            FUN_01096c14(piVar7);
          }
          *piVar7 = 1;
          *(int **)(piVar7 + 2) = piVar7 + 5;
          piVar7[4] = 0;
          piVar7[5] = 0;
        }
        FUN_0121cd54(piVar7 + 2,&local_210,0,0x7fffffff);
        FUN_0121c4d4(&local_210);
        pcVar11 = *(char **)((long)local_98 + (long)(int)local_90 * 0x10 + -0x10);
        uStack_198 = 0;
        local_210 = "";
        if (pcVar11 != (char *)0x0) {
          local_210 = pcVar11;
        }
        local_208 = CONCAT44(local_208._4_4_,
                             *(undefined4 *)((long)local_98 + (long)(int)local_90 * 0x10 + -8));
                    /* try { // try from 008ba96c to 008ba977 has its CatchHandler @ 008badd0 */
        local_1a0 = (char *)((long)&uStack_198 + 4);
        FUN_0121d03c(&local_1a0,&local_210);
                    /* try { // try from 008ba978 to 008ba9a7 has its CatchHandler @ 008bae18 */
        piVar7 = (int *)FUN_0073a84c(&local_88,&Property::FILE_NAME);
        if (*piVar7 != 1) {
          if (*piVar7 - 1U < 3) {
            FUN_01096c14(piVar7);
          }
          *piVar7 = 1;
          *(int **)(piVar7 + 2) = piVar7 + 5;
          piVar7[4] = 0;
          piVar7[5] = 0;
        }
        FUN_0121cd54(piVar7 + 2,&local_1a0,0,0x7fffffff);
        FUN_0121c4d4(&local_1a0);
                    /* try { // try from 008ba9d4 to 008baad3 has its CatchHandler @ 008bae78 */
        uVar8 = FUN_010817e0(local_b8);
        piVar7 = (int *)FUN_0073a84c(&local_88,&Property::FILE_SIZE);
        if (*piVar7 != 5) {
          if (*piVar7 - 1U < 3) {
            FUN_01096c14(piVar7);
          }
          *piVar7 = 5;
        }
        iVar5 = (int)local_180;
        *(undefined8 *)(piVar7 + 2) = uVar8;
        piVar7 = (int *)FUN_0073a84c(&local_88,&Property::FILE_HASH);
        if (*piVar7 != 1) {
          if (*piVar7 - 1U < 3) {
            FUN_01096c14(piVar7);
          }
          *piVar7 = 1;
          *(int **)(piVar7 + 2) = piVar7 + 5;
          piVar7[4] = 0;
          piVar7[5] = 0;
        }
        local_208 = CONCAT44(local_208._4_4_,iVar5 + -1);
        local_210 = (char *)((ulong)&local_180 | 4);
        FUN_0121cc9c(piVar7 + 2,&local_210);
        piVar7 = (int *)FUN_0073a84c(&local_88,&Property::FILE_ID);
        if (*piVar7 != 1) {
          if (*piVar7 - 1U < 3) {
            FUN_01096c14(piVar7);
          }
          *piVar7 = 1;
          *(int **)(piVar7 + 2) = piVar7 + 5;
          piVar7[4] = 0;
          piVar7[5] = 0;
        }
        FUN_0121cbc8(piVar7 + 2,lVar14,0,0x7fffffff);
        if (((FileDataType::base64()::val & 1) == 0) &&
           (iVar5 = __cxa_guard_acquire(&FileDataType::base64()::val), iVar5 != 0)) {
          DAT_01459448 = 0;
          FileDataType::base64()::val = &PTR_LAB_013c9680;
          __cxa_guard_release(&FileDataType::base64()::val);
        }
                    /* try { // try from 008baaf4 to 008bab5f has its CatchHandler @ 008bae74 */
        (*(code *)FileDataType::base64()::val[2])(&local_1a0);
        pcVar11 = local_1a0;
        local_1a0 = "";
        uVar3 = (undefined4)uStack_198;
        uStack_198 = uStack_198 & 0xffffffff00000000;
        piVar7 = (int *)FUN_0073a84c(&local_88,&Property::DATA_TYPE);
        if (*piVar7 != 1) {
          if (*piVar7 - 1U < 3) {
            FUN_01096c14(piVar7);
          }
          *piVar7 = 1;
          *(int **)(piVar7 + 2) = piVar7 + 5;
          piVar7[4] = 0;
          piVar7[5] = 0;
        }
        local_210 = pcVar11;
        local_208 = CONCAT44(local_208._4_4_,uVar3);
        FUN_0121cc9c(piVar7 + 2,&local_210);
        pcVar11 = local_128;
        uVar3 = (undefined4)local_120;
                    /* try { // try from 008bab68 to 008babbb has its CatchHandler @ 008bae70 */
        piVar7 = (int *)FUN_0073a84c(&local_88,&Property::DATA);
        if (*piVar7 != 1) {
          if (*piVar7 - 1U < 3) {
            FUN_01096c14(piVar7);
          }
          *piVar7 = 1;
          *(int **)(piVar7 + 2) = piVar7 + 5;
          piVar7[4] = 0;
          piVar7[5] = 0;
        }
        local_210 = pcVar11;
        local_208 = CONCAT44(local_208._4_4_,uVar3);
        FUN_0121cc9c(piVar7 + 2,&local_210);
        plVar17 = *(long **)(this + 0x1b8);
        local_220 = 0;
        uStack_218 = 0;
        plVar15 = *(long **)(this + 0x1c8);
        local_1a0 = local_88;
        uStack_198 = CONCAT44(uStack_198._4_4_,(undefined4)local_80);
                    /* try { // try from 008babd8 to 008babe3 has its CatchHandler @ 008bad94 */
        FUN_0076ca50(&local_220,&local_1a0);
                    /* try { // try from 008babec to 008babff has its CatchHandler @ 008bad84 */
        (**(code **)(*plVar15 + 0x78))(&local_210,plVar15,param_1,&local_220);
                    /* try { // try from 008bac08 to 008bac13 has its CatchHandler @ 008bad70 */
        (**(code **)(*plVar17 + 0x10))(plVar17,&local_210);
                    /* try { // try from 008bac14 to 008bac1b has its CatchHandler @ 008bad6c */
        FUN_01096c14(&local_210);
        FUN_006772d4(&local_220);
        FUN_006772d4(&local_88);
        uVar4 = local_120._4_4_;
        __n = (size_t)(int)local_120._4_4_;
        local_120 = (ulong)local_120._4_4_ << 0x20;
        if (uVar4 != 0) {
          memset(local_128,0,__n);
        }
        if (local_128 != (char *)0x0) {
          operator_delete__(local_128);
        }
        local_110 = 0;
        if (local_10c != 0) {
          memset(local_118,0,(long)local_10c);
        }
        if (local_118 != (char *)0x0) {
          operator_delete__(local_118);
        }
        (**(code **)(*plVar16 + 8))(plVar16);
        FUN_006a769c(&local_d8);
        FUN_0121c4d4(&local_e8);
        FUN_0121c4d4(&local_f8);
        FUN_0121c4d4(&local_c8);
      }
                    /* try { // try from 008baca8 to 008bacab has its CatchHandler @ 008bae38 */
      FUN_012339fc(local_68[0]);
      if ((int)local_90 != 0) {
        iVar5 = (int)local_90 + -1;
        local_90 = CONCAT44(local_90._4_4_,iVar5);
        FUN_0121c4d4((void *)((long)local_98 + (long)iVar5 * 0x10));
        for (; iVar5 != 0; iVar5 = iVar5 + -1) {
          lVar9 = (long)(int)local_90;
          local_90._4_4_ = (int)((ulong)local_90 >> 0x20);
          local_90 = CONCAT44(local_90._4_4_,(int)(lVar9 + -1));
          FUN_0121c4d4((void *)((long)local_98 + (lVar9 + -1) * 0x10));
        }
      }
      if (local_90._4_4_ != 0) {
        memset(local_98,0,(long)local_90._4_4_ << 4);
      }
      if (local_98 != (void *)0x0) {
        operator_delete__(local_98);
      }
      local_90 = 0x3fffffff7fffffff;
      local_98 = (void *)0xffffffffffffffff;
      FUN_0121c4d4(&local_a8);
      lVar14 = lVar14 + 0x20;
    } while (lVar14 != lVar1);
  }
  return;
}

