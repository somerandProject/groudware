// rea decompile_all
// name: FUN_009c8264
// address: 0x9c8264
// body: available
// range: 0x9c8264-0x9c8a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009c8264(undefined4 *param_1,long param_2)

{
  uint uVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  void *__s1;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  char *pcVar11;
  undefined4 *puVar12;
  long *plVar13;
  int iVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  char *local_188;
  undefined4 local_180;
  char *local_178;
  undefined4 local_170;
  char *local_168;
  undefined4 local_160;
  char *local_158;
  int iStack_150;
  undefined4 uStack_14c;
  undefined *local_140;
  undefined4 local_138;
  char *local_130;
  undefined8 uStack_128;
  undefined4 local_120;
  undefined1 *local_118;
  undefined4 local_110;
  undefined1 local_10c [4];
  undefined1 *local_108;
  undefined4 local_100;
  undefined1 local_fc [4];
  undefined1 *local_f8;
  undefined4 local_f0;
  undefined1 local_ec [12];
  char *local_e0;
  long local_d8;
  undefined8 local_d0;
  undefined1 *local_c8;
  undefined4 local_c0;
  undefined1 local_bc [4];
  undefined4 local_b8;
  undefined8 local_b0;
  int local_a8;
  int iStack_a4;
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined1 local_90;
  undefined1 auStack_88 [16];
  undefined4 *local_78;
  undefined4 local_70;
  
  if (*(int *)(param_2 + 0x18) < 1) {
    local_e0 = (char *)((ulong)local_e0 & 0xffffffff00000000);
    local_d8 = 0;
    local_d0 = 0;
                    /* try { // try from 009c8308 to 009c830b has its CatchHandler @ 009c8a4c */
    uVar5 = FUN_01237648();
    uVar2 = *param_1;
    *param_1 = uVar5;
    local_d8 = *(long *)(param_1 + 2);
    local_d0 = *(ulong *)(param_1 + 4);
    *(undefined8 *)(param_1 + 2) = 0;
    *(undefined8 *)(param_1 + 4) = 0;
    local_e0 = (char *)CONCAT44(local_e0._4_4_,uVar2);
    FUN_009c7c54(&local_d8);
  }
  else {
    uVar1 = *(uint *)(param_2 + 0x28);
    if (uVar1 != 0) {
      uVar16 = 0;
      lVar17 = *(long *)(param_2 + 0x20);
      do {
        __s1 = (void *)**(undefined8 **)(lVar17 + uVar16 * 8);
        iVar14 = *(int *)((long)__s1 + -4);
        bVar3 = iVar14 == 0x12;
        iVar4 = iVar14;
        if (0x11 < iVar14) {
          iVar4 = 0x12;
        }
        if (iVar4 != 0) {
          iVar4 = memcmp(__s1,"gmtOffsetInMinutes",(long)iVar4);
          bVar3 = false;
          if (iVar4 == 0) {
            bVar3 = iVar14 == 0x12;
          }
        }
        if (bVar3) {
          if ((-1 < (int)uVar16) && ((int)uVar16 < (int)uVar1)) {
            local_e0 = (char *)0x0;
            uVar16 = FUN_0121ec14(*(undefined8 *)(lVar17 + uVar16 * 8),&local_e0);
            if (((uVar16 & 1) != 0) &&
               ((-0x80000001 < (long)local_e0 && ((long)local_e0 < 0x80000000)))) {
              *param_1 = (int)local_e0;
            }
          }
          break;
        }
        uVar16 = uVar16 + 1;
      } while (uVar1 != uVar16);
    }
    iVar4 = param_1[4];
    if (iVar4 != 0) {
      iVar14 = iVar4;
      while( true ) {
        iVar14 = iVar14 + -1;
        lVar17 = *(long *)(param_1 + 2) + ((long)iVar4 + -1) * 0x58;
        param_1[4] = (int)((long)iVar4 + -1);
        FUN_0121c4d4(lVar17 + 0x40);
        FUN_009c7d08(lVar17 + 0x30);
        FUN_0121c4d4(lVar17 + 0x18);
        FUN_0121c4d4(lVar17 + 8);
        if (iVar14 == 0) break;
        iVar4 = param_1[4];
      }
    }
    uVar1 = *(uint *)(param_2 + 0x18);
    if (uVar1 != 0) {
      uVar16 = 0;
      do {
        plVar10 = *(long **)(*(long *)(param_2 + 0x10) + uVar16 * 8);
        plVar13 = (long *)*plVar10;
        if ((*(int *)((long)plVar13 + -4) == 8) && (*plVar13 == 0x7972746e45646e64)) {
          plVar10 = plVar10 + 2;
          local_e0 = "enabled";
          local_d8 = CONCAT44(local_d8._4_4_,7);
          uVar6 = FUN_0122bc3c(plVar10,&local_e0,0xffffffff);
          if (((int)uVar6 < 0) || (lVar17 = *(long *)(*plVar10 + (ulong)uVar6 * 8), lVar17 == 0)) {
            lVar17 = FUN_0122c33c();
          }
          local_d0 = local_d0 & 0xffffff0000000000;
          local_c0 = 0;
          local_bc[0] = 0;
          local_98 = 0;
          local_94[0] = 0;
          local_90 = 0;
          local_b8 = 0x7f;
          local_b0 = 0;
          local_a8 = 0;
          iStack_a4 = 0;
          iVar4 = *(int *)(*(char **)(lVar17 + 8) + -4);
          if (iVar4 == 0) {
            bVar3 = true;
          }
          else if (iVar4 == 1) {
            bVar3 = **(char **)(lVar17 + 8) == '1';
          }
          else {
            bVar3 = false;
          }
          local_e0 = (char *)CONCAT71(local_e0._1_7_,bVar3);
          local_130 = "unknownContact";
          uStack_128 = CONCAT44(uStack_128._4_4_,0xe);
                    /* try { // try from 009c85ac to 009c85d3 has its CatchHandler @ 009c8a68 */
          local_d8 = (long)&local_d0 + 4;
          local_c8 = local_bc;
          local_a0 = local_94;
          uVar6 = FUN_0122bc3c(plVar10,&local_130,0xffffffff);
          if (((int)uVar6 < 0) || (lVar17 = *(long *)(*plVar10 + (ulong)uVar6 * 8), lVar17 == 0)) {
            lVar17 = FUN_0122c33c();
          }
          if (*(int *)(*(char **)(lVar17 + 8) + -4) == 1) {
            local_90 = **(char **)(lVar17 + 8) == '1';
          }
          else {
            local_90 = false;
          }
          local_130 = "from";
          uStack_128 = CONCAT44(uStack_128._4_4_,4);
                    /* try { // try from 009c8610 to 009c865b has its CatchHandler @ 009c8a78 */
          uVar6 = FUN_0122bc3c(plVar10,&local_130,0xffffffff);
          if (((int)uVar6 < 0) || (lVar17 = *(long *)(*plVar10 + (ulong)uVar6 * 8), lVar17 == 0)) {
            lVar17 = FUN_0122c33c();
          }
          pcVar11 = *(char **)(lVar17 + 8);
          local_130 = "";
          if (pcVar11 != (char *)0x0) {
            local_130 = pcVar11;
          }
          uStack_128._0_4_ = *(undefined4 *)(pcVar11 + -4);
          FUN_0121cc9c(&local_d8,&local_130);
          local_130 = "to";
          uStack_128 = CONCAT44(uStack_128._4_4_,2);
                    /* try { // try from 009c8670 to 009c86bb has its CatchHandler @ 009c8a74 */
          uVar6 = FUN_0122bc3c(plVar10,&local_130,0xffffffff);
          if (((int)uVar6 < 0) || (lVar17 = *(long *)(*plVar10 + (ulong)uVar6 * 8), lVar17 == 0)) {
            lVar17 = FUN_0122c33c();
          }
          pcVar11 = *(char **)(lVar17 + 8);
          local_130 = "";
          if (pcVar11 != (char *)0x0) {
            local_130 = pcVar11;
          }
          uStack_128._0_4_ = *(undefined4 *)(pcVar11 + -4);
          FUN_0121cc9c(&local_c8,&local_130);
          local_130 = "weekdays";
          uStack_128 = CONCAT44(uStack_128._4_4_,8);
                    /* try { // try from 009c86d0 to 009c8733 has its CatchHandler @ 009c8a70 */
          uVar6 = FUN_0122bc3c(plVar10,&local_130,0xffffffff);
          if (((int)uVar6 < 0) || (lVar17 = *(long *)(*plVar10 + (ulong)uVar6 * 8), lVar17 == 0)) {
            lVar17 = FUN_0122c33c();
          }
          pcVar11 = *(char **)(lVar17 + 8);
          local_158 = "";
          if (pcVar11 != (char *)0x0) {
            local_158 = pcVar11;
          }
          iStack_150 = *(int *)(pcVar11 + -4);
          local_78 = (undefined4 *)0x0;
          uStack_128._4_4_ = uStack_14c;
          local_130 = local_158;
          uStack_128._0_4_ = iStack_150;
          uVar7 = FUN_01051de8(&local_78,0,0xffffffff,&local_130,&local_158);
          if (((uVar7 & 1) == 0) || (iStack_150 != 0)) {
            local_b8 = 0;
          }
          else {
            local_b8 = SUB84(local_78,0);
          }
          local_130 = "contacts";
          uStack_128 = CONCAT44(uStack_128._4_4_,8);
                    /* try { // try from 009c875c to 009c878f has its CatchHandler @ 009c8a64 */
          uVar6 = FUN_0122bc3c(plVar10,&local_130,0xffffffff);
          if (((int)uVar6 < 0) || (lVar17 = *(long *)(*plVar10 + (ulong)uVar6 * 8), lVar17 == 0)) {
            lVar17 = FUN_0122c33c();
            uVar6 = *(uint *)(lVar17 + 0x18);
          }
          else {
            uVar6 = *(uint *)(lVar17 + 0x18);
          }
          if (uVar6 != 0) {
            lVar15 = 0;
            do {
              uStack_128 = uStack_128 & 0xffffff0000000000;
              local_120 = 0;
              lVar9 = *(long *)(*(long *)(lVar17 + 0x10) + lVar15) + 0x20;
              local_110 = 0;
              local_10c[0] = 0;
              local_140 = &DAT_0028ce4e;
              local_100 = 0;
              local_fc[0] = 0;
              local_f0 = 0;
              local_ec[0] = 0;
              local_138 = 4;
                    /* try { // try from 009c884c to 009c887b has its CatchHandler @ 009c8aa0 */
              local_130 = (char *)((long)&uStack_128 + 4);
              local_118 = local_10c;
              local_108 = local_fc;
              local_f8 = local_ec;
              lVar8 = FUN_008f6710(lVar9,&local_140);
              pcVar11 = *(char **)(lVar8 + 8);
              local_158 = "";
              if (pcVar11 != (char *)0x0) {
                local_158 = pcVar11;
              }
              iStack_150 = *(int *)(pcVar11 + -4);
              FUN_0121cc9c(&local_130,&local_158);
              local_168 = "phone";
              local_160 = 5;
                    /* try { // try from 009c8890 to 009c88bf has its CatchHandler @ 009c8a9c */
              lVar8 = FUN_008f6710(lVar9,&local_168);
              puVar12 = *(undefined4 **)(lVar8 + 8);
              local_78 = &DAT_002bc31a;
              if (puVar12 != (undefined4 *)0x0) {
                local_78 = puVar12;
              }
              local_70 = puVar12[-1];
              FUN_0121c414(auStack_88,&local_78);
                    /* try { // try from 009c88c0 to 009c88cb has its CatchHandler @ 009c8a84 */
              FUN_010832b0(&local_158,auStack_88);
              FUN_0121c4d4(auStack_88);
              local_120 = local_158._0_4_;
              FUN_0121cd54(&local_118,&iStack_150,0,0x7fffffff);
              FUN_0121c4d4(&iStack_150);
              local_178 = "identifier";
              local_170 = 10;
                    /* try { // try from 009c890c to 009c893b has its CatchHandler @ 009c8a98 */
              lVar8 = FUN_008f6710(lVar9,&local_178);
              pcVar11 = *(char **)(lVar8 + 8);
              local_158 = "";
              if (pcVar11 != (char *)0x0) {
                local_158 = pcVar11;
              }
              iStack_150 = *(int *)(pcVar11 + -4);
              FUN_0121cc9c(&local_108,&local_158);
              local_188 = "source";
              local_180 = 6;
                    /* try { // try from 009c8950 to 009c897f has its CatchHandler @ 009c8a94 */
              lVar9 = FUN_008f6710(lVar9,&local_188);
              pcVar11 = *(char **)(lVar9 + 8);
              local_158 = "";
              if (pcVar11 != (char *)0x0) {
                local_158 = pcVar11;
              }
              iStack_150 = *(int *)(pcVar11 + -4);
              FUN_0121cc9c(&local_f8,&local_158);
              if (local_a8 == iStack_a4) {
                    /* try { // try from 009c87a8 to 009c87bb has its CatchHandler @ 009c8a80 */
                FUN_009ca720(&local_b0,local_a8,0,&local_130,1);
              }
              else {
                    /* try { // try from 009c898c to 009c8997 has its CatchHandler @ 009c8a80 */
                FUN_009ca62c(&local_b0,&local_130);
              }
              FUN_0121c4d4(&local_f8);
              FUN_0121c4d4(&local_108);
              FUN_0121c4d4(&local_118);
              FUN_0121c4d4(&local_130);
              lVar15 = lVar15 + 8;
            } while ((ulong)uVar6 * 8 != lVar15);
          }
          local_130 = "comment";
          uStack_128 = CONCAT44(uStack_128._4_4_,7);
                    /* try { // try from 009c89b0 to 009c8a03 has its CatchHandler @ 009c8a6c */
          uVar6 = FUN_0122bc3c(plVar10,&local_130,0xffffffff);
          if (((int)uVar6 < 0) || (lVar17 = *(long *)(*plVar10 + (ulong)uVar6 * 8), lVar17 == 0)) {
            lVar17 = FUN_0122c33c();
          }
          pcVar11 = *(char **)(lVar17 + 8);
          local_130 = "";
          if (pcVar11 != (char *)0x0) {
            local_130 = pcVar11;
          }
          uStack_128 = CONCAT44(uStack_128._4_4_,*(undefined4 *)(pcVar11 + -4));
          FUN_0121cc9c(&local_a0,&local_130);
          if (param_1[4] == param_1[5]) {
                    /* try { // try from 009c8468 to 009c847b has its CatchHandler @ 009c8a60 */
            FUN_009cb0c4(param_1 + 2,param_1[4],0,&local_e0,1);
          }
          else {
                    /* try { // try from 009c8a10 to 009c8a1b has its CatchHandler @ 009c8a60 */
            FUN_009cad58(param_1 + 2,&local_e0);
          }
          FUN_0121c4d4(&local_a0);
          FUN_009c7d08(&local_b0);
          FUN_0121c4d4(&local_c8);
          FUN_0121c4d4(&local_d8);
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 != uVar1);
    }
  }
  return;
}

