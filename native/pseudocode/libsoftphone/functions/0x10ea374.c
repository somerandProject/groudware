// rea decompile_all
// name: FUN_010ea374
// address: 0x10ea374
// body: available
// range: 0x10ea374-0x10ea90b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010ea374(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  long *plVar4;
  ulong uVar5;
  undefined1 **ppuVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long *local_168;
  undefined1 *apuStack_160 [2];
  undefined **local_150;
  undefined8 *puStack_148;
  code *local_140;
  undefined8 uStack_138;
  undefined4 local_130;
  undefined3 uStack_12c;
  undefined ***local_128;
  char *local_120;
  ulong local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined1 *apuStack_f0 [2];
  char *local_e0;
  undefined4 local_d8;
  undefined1 *local_d0;
  undefined8 uStack_c8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  ulong uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  ulong uStack_58;
  
  if (*(int *)(param_1 + 0x48) == 2) {
    iVar3 = FUN_010acdc4(*param_1,*(undefined4 *)(param_1 + 0x35));
    if (iVar3 == 4) {
      puVar1 = param_1 + 0x5b;
      do {
        uVar8 = *param_1;
        uVar2 = *(undefined4 *)(param_1 + 0x35);
        FUN_0117d314(&local_120,puVar1);
        local_e0 = local_120;
        local_120 = (char *)0x0;
        local_d8 = (undefined4)local_118;
        local_118 = local_118 & 0xffffffff00000000;
        iVar3 = FUN_010ac9bc(uVar8,uVar2,&local_e0);
        if (iVar3 < 0) {
          FUN_0117cfb4(&local_120);
          pcVar7 = (char *)param_1[0x5b];
          uVar10 = param_1[0x5d];
          uVar9 = param_1[0x5c];
          param_1[0x5b] = local_120;
          uVar8 = param_1[0x5e];
          param_1[0x5d] = uStack_110;
          param_1[0x5c] = local_118;
          param_1[0x5e] = local_108;
          local_120 = pcVar7;
          local_118 = uVar9;
          uStack_110 = uVar10;
          local_108 = uVar8;
          FUN_0117cfc0(&local_120);
          uVar8 = FUN_0107e9fc(3);
          local_60 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
          local_120 = "_comm.write()";
          uStack_58 = 0xa1900000030;
          local_118 = CONCAT44(local_118._4_4_,0xd);
          FUN_0121c414(apuStack_f0,&local_120);
                    /* try { // try from 010ea5bc to 010ea5d3 has its CatchHandler @ 010ea95c */
          FUN_010e5868(param_1,3,uVar8,&local_60,apuStack_f0);
          ppuVar6 = apuStack_f0;
          goto LAB_010ea8e4;
        }
        if (iVar3 == 0) {
          local_130 = 0;
          uStack_12c = 0;
          local_150 = &PTR_LAB_013f3d18;
          local_128 = &local_150;
          local_140 = FUN_010ea374;
          uStack_138 = 0;
                    /* try { // try from 010ea60c to 010ea613 has its CatchHandler @ 010ea948 */
          puStack_148 = param_1;
          uVar5 = FUN_010ac7c0(*param_1,*(undefined4 *)(param_1 + 0x35),&local_150);
          if (local_128 != (undefined ***)0x0) {
                    /* try { // try from 010ea628 to 010ea62f has its CatchHandler @ 010ea944 */
            (*(code *)(*local_128)[3])(local_128,&local_150);
            local_128 = (undefined ***)0x0;
          }
          if ((uVar5 & 1) != 0) {
            if (*(char *)(param_1 + 0x7f) != '\0') {
              return;
            }
            if (*(int *)(param_1 + 0x34) == 0) {
              return;
            }
            FUN_010e76c0(&local_168,"/builds/master/acrobits/ali/src/ali_net_http.cpp",0xa4f00000030
                         ,param_1,&LAB_010e779c,0);
                    /* try { // try from 010ea678 to 010ea683 has its CatchHandler @ 010ea90c */
            FUN_010e44b0(param_1 + 0x7a,&local_168,*(undefined4 *)(param_1 + 0x34));
            if (local_168 == (long *)0x0) {
              return;
            }
            (**(code **)(*local_168 + 8))();
            return;
          }
          FUN_0117cfb4(&local_120);
          pcVar7 = (char *)param_1[0x5b];
          uVar10 = param_1[0x5d];
          uVar9 = param_1[0x5c];
          param_1[0x5b] = local_120;
          uVar8 = param_1[0x5e];
          param_1[0x5d] = uStack_110;
          param_1[0x5c] = local_118;
          param_1[0x5e] = local_108;
          local_120 = pcVar7;
          local_118 = uVar9;
          uStack_110 = uVar10;
          local_108 = uVar8;
          FUN_0117cfc0(&local_120);
          uVar8 = FUN_0107e9fc(3);
          local_60 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
          local_120 = "_comm.want_write()";
          uStack_58 = 0xa4400000030;
          local_118 = CONCAT44(local_118._4_4_,0x12);
          FUN_0121c414(apuStack_160,&local_120);
                    /* try { // try from 010ea8c8 to 010ea8df has its CatchHandler @ 010ea938 */
          FUN_010e5868(param_1,3,uVar8,&local_60,apuStack_160);
          ppuVar6 = apuStack_160;
          goto LAB_010ea8e4;
        }
        FUN_0117d360(puVar1,iVar3);
        if (*(char *)(param_1 + 0x7f) != '\0') {
          *(undefined1 *)(param_1 + 0x7f) = 0;
          FUN_0109ef70(param_1 + 0x7d);
          plVar4 = (long *)param_1[0x7c];
          param_1[0x7c] = 0;
          if (plVar4 != (long *)0x0) {
            (**(code **)(*plVar4 + 8))();
          }
        }
        iVar3 = FUN_0117d084(puVar1);
      } while (iVar3 != 0);
      uVar8 = FUN_0108f990(0);
      FUN_01092b54(&local_120,"/builds/master/acrobits/ali/src/ali_net_http.cpp",0xa2e00000030,
                   param_1 + 2,0,uVar8);
      pcVar7 = local_120;
      if (local_120 != (char *)0x0) {
        local_60 = (char *)0x0;
        uStack_58 = uStack_58 & 0xffffffff00000000;
        uStack_b8 = 3;
        local_c0 = &DAT_0029b1fb;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = 0;
        uStack_68 = 0;
        local_80 = &DAT_0029b1fb;
                    /* try { // try from 010ea708 to 010ea7f7 has its CatchHandler @ 010ea97c */
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        pcVar7 = pcVar7 + 0x40;
        uStack_88 = uStack_58;
        local_90 = local_60;
        FUN_0117db64(pcVar7,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x32;
        local_a0 = "ali::network::http::basic_request::do_write_header";
        local_b0 = local_70;
        FUN_0117d7a0(pcVar7,&local_a0,&local_b0);
        FUN_0117dc58(pcVar7,&local_c0);
        pcVar7 = local_120;
        local_c0 = &DAT_0029b1fb;
        local_60 = (char *)0x0;
        uStack_58 = uStack_58 & 0xffffffff00000000;
        uStack_b8 = 3;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = 0;
        uStack_68 = 0;
        local_80 = &DAT_0029b1fb;
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        pcVar7 = pcVar7 + 0x40;
        uStack_88 = uStack_58;
        local_90 = local_60;
        FUN_0117db64(pcVar7,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x1a;
        local_a0 = "\nHTTP request header sent.";
        local_b0 = local_70;
        FUN_0117d7a0(pcVar7,&local_a0,&local_b0);
        FUN_0117dc58(pcVar7,&local_c0);
      }
      FUN_0109275c(&local_120);
      FUN_0117cfb4(&local_120);
      pcVar7 = (char *)param_1[0x5b];
      uVar10 = param_1[0x5d];
      uVar9 = param_1[0x5c];
      param_1[0x5b] = local_120;
      uVar8 = param_1[0x5e];
      param_1[0x5d] = uStack_110;
      param_1[0x5c] = local_118;
      param_1[0x5e] = local_108;
      local_120 = pcVar7;
      local_118 = uVar9;
      uStack_110 = uVar10;
      local_108 = uVar8;
      FUN_0117cfc0(&local_120);
    }
    else {
      FUN_0117cfb4(&local_120);
      pcVar7 = (char *)param_1[0x5b];
      uVar10 = param_1[0x5d];
      uVar9 = param_1[0x5c];
      param_1[0x5b] = local_120;
      uVar8 = param_1[0x5e];
      param_1[0x5d] = uStack_110;
      param_1[0x5c] = local_118;
      param_1[0x5e] = local_108;
      local_120 = pcVar7;
      local_118 = uVar9;
      uStack_110 = uVar10;
      local_108 = uVar8;
      FUN_0117cfc0(&local_120);
      iVar3 = FUN_010acdc4(*param_1,*(undefined4 *)(param_1 + 0x35));
      if (iVar3 == 6) {
        if ((*(int *)(param_1 + 0x48) != 3) &&
           (*(undefined4 *)(param_1 + 0x48) = 3, *(char *)(param_1 + 0x7f) != '\0')) {
          *(undefined1 *)(param_1 + 0x7f) = 0;
          FUN_0109ef70(param_1 + 0x7d);
          plVar4 = (long *)param_1[0x7c];
          param_1[0x7c] = 0;
          if (plVar4 != (long *)0x0) {
            (**(code **)(*plVar4 + 8))();
          }
        }
      }
      else {
        uVar8 = FUN_0107e9fc(3);
        local_d0 = (undefined1 *)((long)&uStack_c8 + 4);
        local_120 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
        local_118 = 0xa0700000030;
        uStack_c8 = 0;
                    /* try { // try from 010ea51c to 010ea52f has its CatchHandler @ 010ea968 */
        FUN_010e5868(param_1,3,uVar8,&local_120,&local_d0);
        ppuVar6 = &local_d0;
LAB_010ea8e4:
        FUN_0121c4d4(ppuVar6);
      }
    }
    FUN_0109f05c(param_1 + 0x74);
  }
  return;
}

