// rea decompile_all
// name: FUN_00e57ef0
// address: 0xe57ef0
// body: available
// range: 0xe57ef0-0xe58a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe58a98 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e57ef0(long param_1)

{
  char *pcVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long *plVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  void *pvVar13;
  long lVar14;
  size_t sVar15;
  uint uVar16;
  long lVar17;
  int iVar18;
  uint uVar19;
  int *piVar20;
  undefined8 *local_210;
  long *local_208;
  char *local_200;
  undefined4 local_1f8;
  char *local_1f0;
  undefined4 local_1e8;
  char *local_1e0;
  undefined4 local_1d8;
  char *local_1d0;
  undefined4 local_1c8;
  char *local_1c0;
  undefined8 uStack_1b8;
  char *local_1b0;
  undefined4 local_1a8;
  char *local_1a0;
  undefined8 local_198;
  undefined8 local_170;
  undefined4 local_168;
  char *local_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  int local_150;
  int iStack_14c;
  int iStack_148;
  undefined4 uStack_144;
  void *local_140;
  undefined8 local_138;
  undefined2 local_130;
  undefined4 local_120 [2];
  void *local_118;
  undefined8 local_110;
  undefined1 local_108;
  undefined4 local_107;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined2 local_e8;
  undefined6 local_e4;
  undefined2 uStack_de;
  undefined6 uStack_dc;
  undefined8 local_d4;
  void *local_c8;
  undefined4 local_c0;
  int local_bc;
  undefined1 auStack_b8 [8];
  char *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  local_168 = *(undefined4 *)(param_1 + 0x98);
  local_100 = 0;
  uStack_f8 = 0;
  local_e8 = 0xffff;
  local_f0 = 0;
  local_e4 = 0;
  local_108 = 0xff;
  local_170 = *(undefined8 *)(param_1 + 0x90);
  uStack_de = 0;
  uStack_dc = 0;
  local_d4 = 0;
  local_c8 = (void *)0x0;
  local_c0 = 0;
  local_bc = 0;
  auStack_b8._0_7_ = 0;
  local_120[0] = 0;
  local_118 = (void *)0x0;
  local_110 = 0;
  local_107 = 0;
  local_130 = 0;
  iStack_148 = 0;
  uStack_144 = 0;
  local_150 = 0;
  iStack_14c = 0;
  local_138 = 0;
  local_140 = (void *)0x0;
  local_160 = (char *)0x0;
  uStack_158 = 0;
                    /* try { // try from 00e57f6c to 00e57f7f has its CatchHandler @ 00e58b48 */
  uVar9 = FUN_011cea8c(&local_100,&local_170,0,&local_160);
  if ((uVar9 & 1) == 0) {
LAB_00e58054:
    lVar14 = *(long *)(param_1 + 8);
    uVar4 = *(uint *)(lVar14 + 0x914);
    iVar6 = (*(int *)(lVar14 + 0x910) - uVar4) + 0x80;
    iVar18 = (int)uVar4 % 0x80;
    iVar5 = 0x80 - iVar18;
    if (iVar6 <= 0x80 - iVar18) {
      iVar5 = iVar6;
    }
    uVar16 = uVar4;
    if ((iVar5 == 0) &&
       (iVar6 = *(int *)(lVar14 + 0x910) + 1, *(int *)(lVar14 + 0x910) = iVar6, iVar6 == 0x80)) {
      uVar16 = uVar4 - 0x80;
      *(undefined4 *)(lVar14 + 0x910) = 0;
      uVar4 = uVar4 - 1;
      if (-1 < (int)uVar16) {
        uVar4 = uVar16;
      }
      iVar18 = uVar16 - (uVar4 & 0xffffff80);
    }
    *(char **)(lVar14 + (long)iVar18 * 8 + 0x918) = "correlationId";
    *(uint *)(lVar14 + 0x914) = uVar16 + 1;
                    /* try { // try from 00e580d8 to 00e58103 has its CatchHandler @ 00e58b4c */
    uVar12 = FUN_0108f990(0);
    FUN_01092b54(&local_1a0,"/builds/master/acrobits/siplib/src/Sip_TextMessageManager_UmtsSms.cpp",
                 0x1fa00000045,lVar14 + 0x10,0,uVar12);
    pcVar1 = local_1a0;
    if (local_1a0 != (char *)0x0) {
      local_50 = (char *)0x0;
      uStack_48 = 0;
      uStack_a8 = 3;
      local_b0 = "%{}";
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = "%{}";
                    /* try { // try from 00e58138 to 00e58227 has its CatchHandler @ 00e58b58 */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      pcVar1 = pcVar1 + 0x40;
      local_80 = local_50;
      FUN_0117db64(pcVar1,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x33;
      local_90 = "Sip::TextMessageManager::UmtsSms::incomingTpDeliver";
      local_a0 = local_60;
      FUN_0117d7a0(pcVar1,&local_90,&local_a0);
      FUN_0117dc58(pcVar1,&local_b0);
      local_b0 = "%{}";
      local_50 = (char *)0x0;
      uStack_48 = 0;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = "%{}";
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      pcVar1 = local_1a0 + 0x40;
      local_80 = local_50;
      FUN_0117db64(pcVar1,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x27;
      local_90 = "\nFailed to parse TP-SMS-DELIVER packet.";
      local_a0 = local_60;
      FUN_0117d7a0(pcVar1,&local_90,&local_a0);
      FUN_0117dc58(pcVar1,&local_b0);
      uStack_1b8 = CONCAT44(uStack_154,uStack_158);
      local_1a8 = 7;
      local_1b0 = "Reason:";
      local_1c0 = local_160;
                    /* try { // try from 00e58244 to 00e58253 has its CatchHandler @ 00e58b2c */
      plVar10 = (long *)FUN_009bfeac(&local_1a0,&local_1b0,&local_1c0);
      lVar14 = *plVar10;
      local_50 = (char *)0x0;
      uStack_a8 = 0xd;
      local_b0 = "%{encode:HEX}";
      uStack_68 = CONCAT44(uStack_a4,0xd);
      uStack_48 = 0;
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = "%{encode:HEX}";
                    /* try { // try from 00e58284 to 00e582e3 has its CatchHandler @ 00e58b54 */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      lVar14 = lVar14 + 0x60;
      local_80 = local_50;
      FUN_0117db64(lVar14,&local_80);
      local_90 = *(char **)(param_1 + 0x90);
      local_88 = *(undefined4 *)(param_1 + 0x98);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_a0 = local_60;
      FUN_0117d568(lVar14,&local_90,&local_a0);
      FUN_0117dc58(lVar14,&local_b0);
    }
    FUN_0109275c(&local_1a0);
    local_1a0 = (char *)0x0;
    local_198 = 0;
    local_108 = 0xb0;
                    /* try { // try from 00e582f8 to 00e58307 has its CatchHandler @ 00e58b38 */
    FUN_011cee3c(local_120,&local_1a0,1);
    local_1d0 = local_1a0;
    local_1c8 = (undefined4)local_198;
                    /* try { // try from 00e58318 to 00e58327 has its CatchHandler @ 00e58b34 */
    FUN_00e57df4(param_1,0x6f,&local_1d0);
  }
  else {
    uStack_158 = 0x2f;
    local_160 = "Failed to extract message fragment information.";
                    /* try { // try from 00e57f98 to 00e57fa3 has its CatchHandler @ 00e58b30 */
    uVar9 = FUN_011cbed4(&local_150,&local_100);
    if ((uVar9 & 1) == 0) goto LAB_00e58054;
                    /* try { // try from 00e57fb0 to 00e57fc3 has its CatchHandler @ 00e58b48 */
    uVar9 = FUN_011ce7c8(auStack_b8 + 1);
    if (((uVar9 & 1) != 0) || (uVar9 = FUN_011ce814(auStack_b8 + 1), (uVar9 & 1) != 0)) {
      local_1a0 = (char *)0x0;
      local_198 = 0;
                    /* try { // try from 00e57fcc to 00e57fdb has its CatchHandler @ 00e58b24 */
      FUN_011cee3c(local_120,&local_1a0,0);
      local_200 = local_1a0;
      local_1f8 = (undefined4)local_198;
                    /* try { // try from 00e57fec to 00e57ff7 has its CatchHandler @ 00e58b20 */
      FUN_00e5915c(param_1,&local_200);
      uVar4 = local_198._4_4_;
      sVar15 = (size_t)(int)local_198._4_4_;
      local_198 = (ulong)local_198._4_4_ << 0x20;
      if (uVar4 != 0) {
        memset(local_1a0,0,sVar15);
      }
      if (local_1a0 != (char *)0x0) {
        operator_delete__(local_1a0);
      }
      if (iStack_14c == 1) {
        local_1a0 = (char *)((long)&local_198 + 4);
        local_198 = 0;
                    /* try { // try from 00e58034 to 00e5804f has its CatchHandler @ 00e58b10 */
        FUN_011cd9a4(&local_1a0,&local_150);
        FUN_00e5a1dc(param_1,&local_100,&local_1a0);
LAB_00e589dc:
        FUN_0121c4d4(&local_1a0);
      }
      else {
                    /* try { // try from 00e583d4 to 00e583df has its CatchHandler @ 00e58af4 */
        plVar10 = (long *)FUN_00e596f8(param_1 + 0xd0,&local_100);
        if (plVar10 == (long *)0x0) {
                    /* try { // try from 00e58730 to 00e58737 has its CatchHandler @ 00e58abc */
          plVar10 = operator_new(0x10);
          *plVar10 = 0;
          plVar10[1] = 0;
          local_1a0 = (char *)0x0;
                    /* try { // try from 00e58748 to 00e58757 has its CatchHandler @ 00e58aa4 */
          local_208 = plVar10;
          FUN_00e597f8(param_1 + 0xd0,&local_100,&local_208);
          plVar8 = local_208;
          if (local_208 == (long *)0x0) {
            local_208 = (long *)0xffffffffffffffff;
          }
          else {
            FUN_00e5e730(local_208);
            *(undefined4 *)(plVar8 + 1) = 0;
            pvVar13 = (void *)*plVar8;
            if (*(int *)((long)plVar8 + 0xc) != 0) {
              memset(pvVar13,0,(long)*(int *)((long)plVar8 + 0xc) << 4);
              pvVar13 = (void *)*plVar8;
            }
            if (pvVar13 != (void *)0x0) {
              operator_delete__(pvVar13);
            }
            operator_delete(plVar8);
            pcVar1 = local_1a0;
            local_208 = (long *)0xffffffffffffffff;
            if (local_1a0 != (char *)0x0) {
              FUN_00e5e730(local_1a0);
              iVar6 = *(int *)(pcVar1 + 0xc);
              pcVar1[8] = '\0';
              pcVar1[9] = '\0';
              pcVar1[10] = '\0';
              pcVar1[0xb] = '\0';
              pvVar13 = *(void **)pcVar1;
              if (iVar6 != 0) {
                memset(pvVar13,0,(long)iVar6 << 4);
                pvVar13 = *(void **)pcVar1;
              }
              if (pvVar13 != (void *)0x0) {
                operator_delete__(pvVar13);
              }
              operator_delete(pcVar1);
            }
          }
        }
        uVar4 = *(uint *)(plVar10 + 1);
        if ((int)uVar4 < 1) {
          uVar9 = 0;
          if (uVar4 != 0) goto LAB_00e587f0;
LAB_00e58814:
                    /* try { // try from 00e58814 to 00e5881b has its CatchHandler @ 00e58af0 */
          puVar11 = operator_new(0x70);
                    /* try { // try from 00e58820 to 00e58823 has its CatchHandler @ 00e58ae0 */
          uVar12 = FUN_01236a90();
          *puVar11 = uVar12;
          puVar11[1] = uVar12;
          puVar11[3] = 0;
          puVar11[4] = 0;
          puVar11[2] = 0;
          *(undefined2 *)(puVar11 + 5) = 0xffff;
          *(undefined8 *)((long)puVar11 + 0x2c) = 0;
          *(undefined8 *)((long)puVar11 + 0x32) = 0;
          *(undefined4 *)((long)puVar11 + 0x3c) = 0;
          *(undefined4 *)(puVar11 + 8) = 0;
          puVar11[9] = 0;
          puVar11[10] = 0;
          *(undefined8 *)((long)puVar11 + 0x57) = 0;
          puVar11[0xc] = 0;
          puVar11[0xd] = 0;
          local_50 = (char *)0x0;
                    /* try { // try from 00e5885c to 00e5886b has its CatchHandler @ 00e58ad0 */
          local_210 = puVar11;
          FUN_00e59a54(plVar10,&local_150,&local_210);
          puVar3 = local_210;
          if (local_210 != (undefined8 *)0x0) {
            FUN_00e5f458(local_210 + 0xc);
            *(undefined4 *)(puVar3 + 10) = 0;
            pvVar13 = (void *)puVar3[9];
            if (*(int *)((long)puVar3 + 0x54) != 0) {
              memset(pvVar13,0,(long)*(int *)((long)puVar3 + 0x54));
              pvVar13 = (void *)puVar3[9];
            }
            if (pvVar13 != (void *)0x0) {
              operator_delete__(pvVar13);
            }
            *(undefined8 *)((long)puVar3 + 0x1c) = 0;
            *(undefined8 *)((long)puVar3 + 0x14) = 0;
            *(undefined4 *)((long)puVar3 + 0x24) = 0;
            operator_delete(puVar3);
          }
          local_210 = (undefined8 *)0xffffffffffffffff;
                    /* try { // try from 00e588bc to 00e588ef has its CatchHandler @ 00e58b00 */
          FUN_011ced04(puVar11 + 2,&local_100);
          if (*(int *)((long)puVar11 + 0x6c) < iStack_14c) {
            if (0x3333333 < iStack_14c) {
              local_198 = CONCAT44(local_198._4_4_,0x1c);
              local_1a0 = "Requested capacity too large";
                    /* try { // try from 00e58a84 to 00e58a9b has its CatchHandler @ 00e58b00 */
                    /* WARNING: Subroutine does not return */
              FUN_0107f68c(&local_1a0,"/builds/master/acrobits/ali/src/ali_array.h",0x8c10000002b);
            }
            FUN_00e5f378(puVar11 + 0xc);
          }
          pcVar1 = local_50;
          if (local_50 != (char *)0x0) {
            FUN_00e5f458(local_50 + 0x60);
            iVar6 = *(int *)(pcVar1 + 0x54);
            pcVar1[0x50] = '\0';
            pcVar1[0x51] = '\0';
            pcVar1[0x52] = '\0';
            pcVar1[0x53] = '\0';
            pvVar13 = *(void **)(pcVar1 + 0x48);
            if (iVar6 != 0) {
              memset(pvVar13,0,(long)iVar6);
              pvVar13 = *(void **)(pcVar1 + 0x48);
            }
            if (pvVar13 != (void *)0x0) {
              operator_delete__(pvVar13);
            }
            pcVar1[0x1c] = '\0';
            pcVar1[0x1d] = '\0';
            pcVar1[0x1e] = '\0';
            pcVar1[0x1f] = '\0';
            pcVar1[0x20] = '\0';
            pcVar1[0x21] = '\0';
            pcVar1[0x22] = '\0';
            pcVar1[0x23] = '\0';
            pcVar1[0x14] = '\0';
            pcVar1[0x15] = '\0';
            pcVar1[0x16] = '\0';
            pcVar1[0x17] = '\0';
            pcVar1[0x18] = '\0';
            pcVar1[0x19] = '\0';
            pcVar1[0x1a] = '\0';
            pcVar1[0x1b] = '\0';
            pcVar1[0x24] = '\0';
            pcVar1[0x25] = '\0';
            pcVar1[0x26] = '\0';
            pcVar1[0x27] = '\0';
            operator_delete(pcVar1);
          }
        }
        else {
          uVar9 = 0;
          uVar16 = uVar4;
          do {
            uVar7 = uVar16 >> 1;
            uVar19 = (uint)uVar9;
            uVar2 = uVar7 + uVar19;
            iVar6 = *(int *)(*plVar10 +
                            (-(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4));
            if (iVar6 < local_150) {
              uVar19 = uVar2 + 1;
            }
            uVar9 = (ulong)uVar19;
            uVar16 = uVar16 + ~uVar7;
            if (local_150 <= iVar6) {
              uVar16 = uVar7;
            }
          } while (0 < (int)uVar16);
          if (uVar19 == uVar4) goto LAB_00e58814;
LAB_00e587f0:
          if ((*(int *)(*plVar10 + (-(uVar9 >> 0x1f) & 0xfffffff000000000 | uVar9 << 4)) !=
               local_150) ||
             (puVar11 = *(undefined8 **)(*plVar10 + (long)(int)uVar9 * 0x10 + 8),
             puVar11 == (undefined8 *)0x0)) goto LAB_00e58814;
        }
        iVar6 = *(int *)(puVar11 + 0xd);
        lVar14 = (long)iVar6;
        plVar10 = puVar11 + 0xc;
        if (iVar6 != 0) {
          if (iStack_14c != *(int *)(*plVar10 + 4)) {
            local_1a0 = (char *)((long)&local_198 + 4);
            iStack_14c = 1;
            iStack_148 = 1;
            local_198 = 0;
                    /* try { // try from 00e589c0 to 00e589db has its CatchHandler @ 00e58ac4 */
            FUN_011cd9a4(&local_1a0,&local_150);
            FUN_00e5a1dc(param_1,&local_100,&local_1a0);
            goto LAB_00e589dc;
          }
          lVar17 = 0;
          piVar20 = (int *)(*plVar10 + lVar14 * 0x28 + -0x20);
          do {
            if (lVar14 == lVar17) goto LAB_00e58988;
            iVar5 = *piVar20;
            lVar17 = lVar17 + 1;
            piVar20 = piVar20 + -10;
          } while (iVar5 != iStack_148);
          if ((int)lVar17 != 0) goto LAB_00e5834c;
        }
LAB_00e58988:
        if (iVar6 == *(int *)((long)puVar11 + 0x6c)) {
                    /* try { // try from 00e58994 to 00e589a3 has its CatchHandler @ 00e58aa0 */
          FUN_00e5f53c(plVar10,lVar14,0,&local_150);
          iVar6 = *(int *)(puVar11 + 0xd);
        }
        else {
          puVar3 = (undefined8 *)(puVar11[0xc] + lVar14 * 0x28);
          puVar3[1] = CONCAT44(uStack_144,iStack_148);
          *puVar3 = CONCAT44(iStack_14c,local_150);
          puVar3[2] = 0;
          puVar3[3] = 0;
          puVar3[2] = local_140;
          local_140 = (void *)0x0;
          *(undefined4 *)(puVar3 + 3) = (undefined4)local_138;
          uVar4 = *(uint *)((long)puVar3 + 0x1c);
          *(uint *)((long)puVar3 + 0x1c) = local_138._4_4_;
          local_138 = (ulong)uVar4 << 0x20;
          *(undefined2 *)(puVar3 + 4) = local_130;
          iVar6 = *(int *)(puVar11 + 0xd) + 1;
          *(int *)(puVar11 + 0xd) = iVar6;
        }
        if (((undefined4 *)*plVar10)[1] == iVar6) {
                    /* try { // try from 00e58a54 to 00e58a5f has its CatchHandler @ 00e58a9c */
          FUN_00e59be8(param_1,&local_100,*(undefined4 *)*plVar10);
        }
      }
      goto LAB_00e5834c;
    }
    lVar14 = *(long *)(param_1 + 8);
    uVar4 = *(uint *)(lVar14 + 0x914);
    iVar6 = (*(int *)(lVar14 + 0x910) - uVar4) + 0x80;
    iVar18 = (int)uVar4 % 0x80;
    iVar5 = 0x80 - iVar18;
    if (iVar6 <= 0x80 - iVar18) {
      iVar5 = iVar6;
    }
    uVar16 = uVar4;
    if ((iVar5 == 0) &&
       (iVar6 = *(int *)(lVar14 + 0x910) + 1, *(int *)(lVar14 + 0x910) = iVar6, iVar6 == 0x80)) {
      uVar16 = uVar4 - 0x80;
      *(undefined4 *)(lVar14 + 0x910) = 0;
      uVar4 = uVar4 - 1;
      if (-1 < (int)uVar16) {
        uVar4 = uVar16;
      }
      iVar18 = uVar16 - (uVar4 & 0xffffff80);
    }
    *(char **)(lVar14 + (long)iVar18 * 8 + 0x918) = "correlationId";
    *(uint *)(lVar14 + 0x914) = uVar16 + 1;
                    /* try { // try from 00e584c0 to 00e584eb has its CatchHandler @ 00e58af8 */
    uVar12 = FUN_0108f990(0);
    FUN_01092b54(&local_1a0,"/builds/master/acrobits/siplib/src/Sip_TextMessageManager_UmtsSms.cpp",
                 0x21100000045,lVar14 + 0x10,0,uVar12);
    pcVar1 = local_1a0;
    if (local_1a0 != (char *)0x0) {
      local_50 = (char *)0x0;
      uStack_48 = 0;
      uStack_a8 = 3;
      local_b0 = "%{}";
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = "%{}";
                    /* try { // try from 00e58520 to 00e5860f has its CatchHandler @ 00e58b28 */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      pcVar1 = pcVar1 + 0x40;
      local_80 = local_50;
      FUN_0117db64(pcVar1,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x33;
      local_90 = "Sip::TextMessageManager::UmtsSms::incomingTpDeliver";
      local_a0 = local_60;
      FUN_0117d7a0(pcVar1,&local_90,&local_a0);
      FUN_0117dc58(pcVar1,&local_b0);
      local_b0 = "%{}";
      local_50 = (char *)0x0;
      uStack_48 = 0;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = "%{}";
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      pcVar1 = local_1a0 + 0x40;
      local_80 = local_50;
      FUN_0117db64(pcVar1,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x20;
      local_90 = "\nIgnoring TP-SMS-DELIVER packet.";
      local_a0 = local_60;
      FUN_0117d7a0(pcVar1,&local_90,&local_a0);
      FUN_0117dc58(pcVar1,&local_b0);
      local_60 = &DAT_0029b1fb;
      local_1d8 = 0x1f;
      local_1e0 = "Unsupported data coding scheme.";
      local_50 = "Reason:";
      uStack_58 = 3;
      uStack_48 = 7;
                    /* try { // try from 00e58644 to 00e58657 has its CatchHandler @ 00e58ac0 */
      plVar10 = (long *)FUN_008e22fc(&local_1a0,&local_50,&local_60,&local_1e0);
      lVar14 = *plVar10;
      local_50 = (char *)0x0;
      uStack_a8 = 0xd;
      local_b0 = "%{encode:HEX}";
      uStack_68 = CONCAT44(uStack_a4,0xd);
      uStack_48 = 0;
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = "%{encode:HEX}";
                    /* try { // try from 00e58688 to 00e586e7 has its CatchHandler @ 00e58afc */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      lVar14 = lVar14 + 0x60;
      local_80 = local_50;
      FUN_0117db64(lVar14,&local_80);
      local_90 = *(char **)(param_1 + 0x90);
      local_88 = *(undefined4 *)(param_1 + 0x98);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_a0 = local_60;
      FUN_0117d568(lVar14,&local_90,&local_a0);
      FUN_0117dc58(lVar14,&local_b0);
    }
    FUN_0109275c(&local_1a0);
    local_1a0 = (char *)0x0;
    local_198 = 0;
    local_108 = 0x90;
                    /* try { // try from 00e586fc to 00e5870b has its CatchHandler @ 00e58acc */
    FUN_011cee3c(local_120,&local_1a0,1);
    local_1f0 = local_1a0;
    local_1e8 = (undefined4)local_198;
                    /* try { // try from 00e5871c to 00e5872b has its CatchHandler @ 00e58ac8 */
    FUN_00e57df4(param_1,0x6f,&local_1f0);
  }
  uVar4 = local_198._4_4_;
  sVar15 = (size_t)(int)local_198._4_4_;
  local_198 = (ulong)local_198._4_4_ << 0x20;
  if (uVar4 != 0) {
    memset(local_1a0,0,sVar15);
  }
  if (local_1a0 != (char *)0x0) {
    operator_delete__(local_1a0);
  }
LAB_00e5834c:
  uVar4 = local_138._4_4_;
  sVar15 = (size_t)(int)local_138._4_4_;
  local_138 = (ulong)local_138._4_4_ << 0x20;
  if (uVar4 != 0) {
    memset(local_140,0,sVar15);
  }
  if (local_140 != (void *)0x0) {
    operator_delete__(local_140);
  }
  uVar4 = local_110._4_4_;
  sVar15 = (size_t)(int)local_110._4_4_;
  local_110 = (ulong)local_110._4_4_ << 0x20;
  if (uVar4 != 0) {
    memset(local_118,0,sVar15);
  }
  if (local_118 != (void *)0x0) {
    operator_delete__(local_118);
  }
  local_c0 = 0;
  if (local_bc != 0) {
    memset(local_c8,0,(long)local_bc);
  }
  if (local_c8 != (void *)0x0) {
    operator_delete__(local_c8);
  }
  return;
}

